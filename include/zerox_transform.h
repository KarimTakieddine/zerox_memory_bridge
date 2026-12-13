#pragma once

#include <glm/mat3x3.hpp>
#include <glm/mat4x4.hpp>
#include <glm/vec2.hpp>

#include "zerox_quaternion.h"

namespace ZeroXBridge
{
	struct alignas(16) Transform
	{
		glm::mat4 localToWorld	{ 1.0f };
		glm::mat4 localRotation	{ 1.0f };
		glm::mat4 localScale	{ 1.0f };
	};

	struct alignas(8) Transform2D
	{
		Quaternion2D rotation	{ };
		glm::vec2 translation	{ 0.0f, 0.0f };
		glm::vec2 scale			{ 1.0f, 1.0f };
	};

	inline constexpr glm::mat3 scale(const glm::vec2& s)
	{
		return {
			{ s.x, 0.0f, 0.0f },
			{ 0.0f, s.y, 0.0f },
			{ 0.0f, 0.0f, 1.0f }
		};
	}

	inline constexpr glm::mat3 translate(const glm::vec2& t)
	{
		return {
			{ 1.0f, 0.0f, 0.0f },
			{ 0.0f, 1.0f, 0.0f },
			{ t.x, t.y, 1.0f }
		};
	}

	inline constexpr glm::mat4 transform(const Transform2D& t)
	{
		const glm::mat3 trs = translate(t.translation) * fromQuaternion2D(t.rotation) * scale(t.scale);

		return {
			{ trs[0][0], trs[0][1], 0.0f, 0.0f },
			{ trs[1][0], trs[1][1], 0.0f, 0.0f },
			{ 0.0f, 0.0f, 1.0f, 0.0f },
			{ trs[2][0], trs[2][1], 0.0f, 1.0f }
		};
	}
}
