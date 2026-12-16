# Project Memory & Instructions


## Project Context
- The project is a Vulkan-based graphics application.
- Refactored into a clean, modular multi-file structure:
  - `Common/Types.hpp`: Definitions for `Vertex`, `UniformBufferObject`, constants, and static mesh geometry.
  - `Engine/VulkanContext`: Core SDL2 window and Vulkan device/queue initialization boilerplate.
  - `Engine/SwapChain`: Swapchain creation, depth buffering, and framebuffers.
  - `Engine/Pipeline`: Descriptor set layout, render pass, and graphics pipeline layout.
  - `VulkanWrappers.hpp`: Standard RAII wrappers for Vulkan `Buffer` and `Texture` resources.
  - `App/VulkanApp`: Application logic, resource setup, main loop orchestration, and frame synchronization.
  - `main.cpp`: Simplified entry point.
