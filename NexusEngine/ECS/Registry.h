#pragma once

#include <functional>
#include <memory>
#include <unordered_map>
#include <vector>

#include "Entity.h"

namespace Nexus::Renderer {
class Renderer2D;
}

namespace Nexus::ECS {

class System;

class Registry {
public:
    Entity CreateEntity();

    template <typename ComponentType, typename... Args>
    ComponentType& AddComponent(Entity entity, Args&&... args) {
        auto& storage = GetOrCreateStorage<ComponentType>();
        return storage.emplace(entity.Id(), ComponentType{std::forward<Args>(args)...}).first->second;
    }

    template <typename ComponentType>
    ComponentType* GetComponent(Entity entity) {
        auto& storage = GetOrCreateStorage<ComponentType>();
        auto it = storage.find(entity.Id());
        if (it == storage.end()) {
            return nullptr;
        }
        return &it->second;
    }

    void AddSystem(std::unique_ptr<System> system);
    void ExecuteSystems();
    void Render(Renderer::Renderer2D& renderer);

private:
    template <typename ComponentType>
    using Storage = std::unordered_map<EntityId, ComponentType>;

    template <typename ComponentType>
    Storage<ComponentType>& GetOrCreateStorage() {
        auto key = typeid(ComponentType).hash_code();
        if (m_componentStores.find(key) == m_componentStores.end()) {
            auto storage = new Storage<ComponentType>();
            m_componentStores[key] = {storage, [](void* ptr) { delete static_cast<Storage<ComponentType>*>(ptr); }}; 
        }
        return *static_cast<Storage<ComponentType>*>(m_componentStores[key].get());
    }

    EntityId m_nextId = 1;
    std::vector<std::unique_ptr<System>> m_systems;
    std::unordered_map<size_t, std::unique_ptr<void, std::function<void(void*)>>> m_componentStores;
};

} // namespace Nexus::ECS
