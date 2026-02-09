using System;

namespace Nexus.Editor {
    public class SceneEditor {
        public void OpenScene(string name) {
            Console.WriteLine($"Abrindo cena: {name}");
        }

        public void DrawSceneView() {
            Console.WriteLine("Renderizando Scene View.");
        }

        public void DrawHierarchy() {
            Console.WriteLine("Renderizando Hierarquia de Entidades.");
        }

        public void DrawInspector() {
            Console.WriteLine("Renderizando Inspector de Componentes.");
        }
    }
}
