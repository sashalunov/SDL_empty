#pragma once

#include <vulkan/vulkan.h>
#include <string>
#include <vector>
#include "VulkanContext.hpp"

class Pipeline {
public:
    Pipeline() = default;
    ~Pipeline() = default;

    void init(const VulkanContext& context, VkFormat swapChainImageFormat);
    void cleanup(VkDevice device);

    VkRenderPass getRenderPass() const { return renderPass; }
    VkDescriptorSetLayout getDescriptorSetLayout() const { return descriptorSetLayout; }
    VkPipelineLayout getPipelineLayout() const { return pipelineLayout; }
    VkPipeline getGraphicsPipeline() const { return graphicsPipeline; }

private:
    VkRenderPass renderPass = VK_NULL_HANDLE;
    VkDescriptorSetLayout descriptorSetLayout = VK_NULL_HANDLE;
    VkPipelineLayout pipelineLayout = VK_NULL_HANDLE;
    VkPipeline graphicsPipeline = VK_NULL_HANDLE;

    void createRenderPass(const VulkanContext& context, VkFormat swapChainImageFormat);
    void createDescriptorSetLayout(VkDevice device);
    void createGraphicsPipeline(VkDevice device);
    
    void createShaderModule(VkDevice device, const std::string& glslCode, VkShaderModule& shaderModule, const std::string& stage);
    VkFormat findDepthFormat(VkPhysicalDevice physicalDevice) const;
    VkFormat findSupportedFormat(VkPhysicalDevice physicalDevice, const std::vector<VkFormat>& candidates, VkImageTiling tiling, VkFormatFeatureFlags features) const;
};
