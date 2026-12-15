#pragma once

#include "zerox_types.h"

namespace ZeroXBridge
{
	enum class EntitySectionType : u64
	{
		UNKNOWN			= 0,
		BACKGROUND		= 1,
		SPRITE			= 2,
		TILED_SPRITE	= 3,
		COLLIDER		= 4,
		PARTICLE		= 5,
		TEXT			= 6
		// etc...
	};
}
