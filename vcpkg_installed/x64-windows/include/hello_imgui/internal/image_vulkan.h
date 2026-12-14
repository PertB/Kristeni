#pragma once
#ifdef HELLOIMGUI_HAS_VULKAN

#include "hello_imgui/texture_gpu.h"
#include <vulkan/vulkan.h>
#include <memory>

namespace HelloImGui
{
    struct TextureGpuVulkan: public TextureGpu
    {
        TextureGpuVulkan() = default;
        ~TextureGpuVulkan() override;

        ImTextureID TextureID() override;
        void _impl_StoreTexture(int width, int height, unsigned char* image_data_rgba) override;

        // Specific to Vulkan
        VkDescriptorSet DS;
        static constexpr int Channels = 4; // We intentionally only support RGBA for now
        VkImageView     ImageView = VK_NULL_HANDLE;
        VkImage         Image = VK_NULL_HANDLE;
        VkDeviceMemory  ImageMemory = VK_NULL_HANDLE;
    };
}

#endif // #ifdef HELLOIMGUI_HAS_VULKAN
