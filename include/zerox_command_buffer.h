#pragma once

#include <vector>

#include "zerox_types.h"

namespace ZeroXBridge
{
	enum class CommandType : u8
	{
		ALLOCATE_RENDER_BATCH	= 0,
		UPDATE_ENTITY_TRANSFORM = 1,
		UPDATE_ENTITY_MATERIAL	= 2,
		SET_TEXTURE_LAYER		= 3,
		SET_CLIENT_AREA			= 4,
		ALLOCATE_AUDIO			= 5,
		PLAY_AUDIO				= 6,
		SHUTDOWN_AUDIO			= 7,
		UPLOAD_TEXTURES			= 8,
		UPLOAD_TEXTURE_ARRAY	= 9,
		SHUTDOWN_RENDERER		= 10,
		LAST = SHUTDOWN_RENDERER
	};

	struct EngineCommand
	{
		std::vector<std::byte> paramData;
		CommandType type{ CommandType::ALLOCATE_RENDER_BATCH };
	};

	struct CommandBuffer
	{
		std::vector<EngineCommand> commands;
	};
}
