#pragma once

#include "zerox_types.h"

namespace ZeroXBridge
{
	enum class TextureWrapMode : u8
	{
		REPEAT			= 0,
		CLAMP_TO_EDGE	= 1,
		CLAMP_TO_BORDER	= 2
	};

	enum class TextureFilter : u8
    {
        NEAREST = 0,
        LINEAR  = 1
    };

	enum class TextureFormat : u8
	{
		RGB		= 0,
		RGBA	= 1
	};

	struct Texture
	{
		uint32_t width				{ 0 };
		uint32_t height				{ 0 };
		TextureFormat format		{ TextureFormat::UNKNOWN };
		TextureWrapMode wrapModeS	{ TextureWrapMode::UNKNOWN };
		TextureWrapMode wrapModeT	{ TextureWrapMode::UNKNOWN };
		TextureFilter minFilter		{ TextureFilter::UNKNOWN };
		TextureFilter magFilter		{ TextureFilter::UNKNOWN };
	};
}
