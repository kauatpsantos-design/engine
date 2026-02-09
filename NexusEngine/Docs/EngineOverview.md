# Visão Geral da Arquitetura

A Nexus Engine é dividida em três camadas principais:

1. **Core (C++20)**: runtime, renderer, ECS, física, áudio e assets.
2. **Editor (C#/.NET)**: ferramentas visuais e interface do usuário.
3. **Scripting (Python)**: gameplay e lógica de jogo com bindings nativos.

## ECS

O ECS separa dados (componentes) de comportamento (sistemas) para maximizar desempenho e modularidade.

## Renderer 2D

Renderer baseado em OpenGL com batch rendering, sprites, câmera 2D e shaders básicos.
