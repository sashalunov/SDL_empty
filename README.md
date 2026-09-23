# SDL2 Vulkan Rotating Cube

A modern, highly-modular C++17 Vulkan application featuring a rotating textured 3D cube. This project demonstrates clean Vulkan architecture using standard RAII resource management and logical component separation.

## Architecture

The project has been refactored from a monolithic file into a clean, modular structure:

- **`App/VulkanApp`**: Main application state, render loop, command buffer recording, and synchronization logic.
- **`Engine/VulkanContext`**: Manages the core Vulkan API lifecycle, including `VkInstance`, logical/physical devices, SDL2 window creation, surface mapping, and Khronos validation layers setup.
- **`Engine/SwapChain`**: Handles presentation configurations, framebuffers, depth stenciling, and display resizing lifecycles.
- **`Engine/Pipeline`**: Encapsulates descriptor set layouts, render passes, and graphics pipeline configurations.
- **`Engine/VulkanWrappers`**: Robust standard C++ RAII wrappers (`Buffer` and `Texture`) that automatically map, bind, and clear `VkDeviceMemory` upon destruction.
- **`Common/Types.hpp`**: Shared structs (`Vertex`, `UBO`) and raw geometry configurations.

## Features

- **Textured 3D Rendering**: Utilizes standard perspective matrices via GLM to render an indexed, textured 3D cube.
- **Robust Resource Management**: Clean destruction of handles to prevent Vulkan memory leaks.
- **Vulkan Y-Axis Correction**: Standardized `proj[1][1] *= -1` clip space corrections.
- **Validation Layers**: Built-in support for `VK_LAYER_KHRONOS_validation` with fallback logic if the Khronos SDK is missing.
- **Verbose Console Tracing**: Granular `[Pipeline]`, `[SwapChain]`, and `[VulkanApp]` status logs to easily diagnose initialization state.

## Requirements

- **C++17** compatible compiler (g++)
- **Vulkan SDK** (1.0+)
- **SDL2** development libraries
- **GLM** (OpenGL Mathematics)
- `glslc` (Vulkan shader compiler, usually bundled with the Vulkan SDK)

## Build Instructions

To compile the application, navigate to the project root and run:

```bash
make clean && make
```

This will automatically compile all `.cpp` files in the `Engine/` and `App/` directories and link them against `-lvulkan` and `-lSDL2`.

## Execution

Run the compiled executable:

```bash
./main
```

If validation layers are installed, the console will attach the debug messenger and report any performance warnings or layout transition errors directly to `std::cerr`.
