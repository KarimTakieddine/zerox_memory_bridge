#pragma once

#include <vector>

#include "zerox_types.h"

namespace ZeroXBridge
{
	enum class CommandType : u8
	{
		ALLOCATE_RENDER_BATCH	= 0,
		UPDATE_RENDER_ENTITY_2D	= 1,
		UPDATE_RENDER_ENTITY_3D	= 2,
		SET_CLIENT_AREA			= 3,
		ALLOCATE_AUDIO			= 4,
		PLAY_AUDIO				= 5,
		SHUTDOWN_AUDIO			= 6,
		UPLOAD_TEXTURE			= 7,
		UPLOAD_TEXTURE_ARRAY	= 8,
		SHUTDOWN_RENDERER		= 9,
		LAST = SHUTDOWN_RENDERER
	};

	struct Command
	{
		std::vector<std::byte> paramData;
		CommandType type{ CommandType::ALLOCATE_RENDER_BATCH };
	};

	struct CommandBuffer
	{
		std::vector<Command> commands;
	};
}
