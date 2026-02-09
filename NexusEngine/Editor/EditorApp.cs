using System;

namespace Nexus.Editor {
    public class EditorApp {
        private readonly SceneEditor sceneEditor = new SceneEditor();
        private readonly ProjectManager projectManager = new ProjectManager();

        public void Run() {
            Console.WriteLine("Nexus Editor inicializado.");
            projectManager.LoadLastProject();
            sceneEditor.OpenScene("MainScene");
        }
    }
}
