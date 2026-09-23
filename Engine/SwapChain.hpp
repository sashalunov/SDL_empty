#pragma once

#include <vulkan/vulkan.h>
#include <vector>
#include "VulkanContext.hpp"

class SwapChain {
public:
    SwapChain() = default;
    ~SwapChain() = default;

    void init(const VulkanContext& context);
    void initFramebuffers(VkDevice device, VkRenderPass renderPass);
    void cleanup(const VulkanContext& context);
    void recreate(const VulkanContext& context, VkRenderPass renderPass);

    VkSwapchainKHR getSwapChain() const { return swapChain; }
    VkExtent2D getExtent() const { return swapChainExtent; }
    VkFormat getFormat() const { return swapChainImageFormat; }
    const std::vector<VkFramebuffer>& getFramebuffers() const { return swapChainFramebuffers; }
    VkImageView getDepthImageView() const { return depthImageView; }

    VkImageView createImageView(VkDevice device, VkImage image, VkFormat format, VkImageAspectFlags aspectFlags) const;

private:
    VkSwapchainKHR swapChain = VK_NULL_HANDLE;
    std::vector<VkImage> swapChainImages;
    VkFormat swapChainImageFormat;
    VkExtent2D swapChainExtent;
    std::vector<VkImageView> swapChainImageViews;
    std::vector<VkFramebuffer> swapChainFramebuffers;

    VkImage depthImage = VK_NULL_HANDLE;
    VkDeviceMemory depthImageMemory = VK_NULL_HANDLE;
    VkImageView depthImageView = VK_NULL_HANDLE;

    void createSwapChain(const VulkanContext& context);
    void createImageViews(VkDevice device);
    void createDepthResources(const VulkanContext& context);
    void createFramebuffers(VkDevice device, VkRenderPass renderPass);

    VkSurfaceFormatKHR chooseSwapSurfaceFormat(const std::vector<VkSurfaceFormatKHR>& availableFormats) const;
    VkPresentModeKHR chooseSwapPresentMode(const std::vector<VkPresentModeKHR>& availablePresentModes) const;
    VkExtent2D chooseSwapExtent(SDL_Window* window, const VkSurfaceCapabilitiesKHR& capabilities) const;
    VkFormat findDepthFormat(const VulkanContext& context) const;
    VkFormat findSupportedFormat(const VulkanContext& context, const std::vector<VkFormat>& candidates, VkImageTiling tiling, VkFormatFeatureFlags features) const;
    void createImage(const VulkanContext& context, uint32_t width, uint32_t height, VkFormat format, VkImageTiling tiling, VkImageUsageFlags usage, VkMemoryPropertyFlags properties, VkImage& image, VkDeviceMemory& imageMemory) const;
};
