# API (Resumo)

## Core
- `Nexus::Core::Engine` controla o ciclo de vida do runtime.
- `Nexus::Core::Application` inicia a engine e executa o loop principal.

## ECS
- `Registry` gerencia entidades, componentes e sistemas.
- `Entity` representa um id único no mundo.

## Renderer
- `Renderer2D` prepara frames, recebe sprites e executa o batch rendering.
- `Camera2D` controla a projeção 2D.
