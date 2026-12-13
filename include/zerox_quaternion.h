#pragma once

#include <glm/trigonometric.hpp>
#include <glm/mat3x3.hpp>

#include "zerox_types.h"

namespace ZeroXBridge
{
	struct alignas(8) Quaternion2D
	{
		f32 z{ 0.0f };
		f32 w{ 1.0f };
	};

	inline Quaternion2D rotate2D(f32 degrees)
	{
		/*
			Returns unit quaternion in 2D space since
			cos(theta / 2) * cos(theta / 2) + sin(theta / 2) * sin(theta/2) = 1
		*/

		const f32 halfAngle = glm::radians(degrees) * 0.5f;

		return { glm::sin(halfAngle), glm::cos(halfAngle) };
	}

	inline constexpr glm::mat3 fromQuaternion2D(const Quaternion2D q)
	{
		const f32 z			= q.z;
		const f32 zzDoubled	= 2.0f * z * z;
		const f32 zwDoubled = 2.0f * z * q.w;

		return {
			{ 1.0f - zzDoubled, zwDoubled, 0.0f },
			{ -zwDoubled, 1.0f - zzDoubled, 0.0f },
			{ 0.0f, 0.0f, 1.0f }
		};
	}
}
