#pragma once

#include "ecs/MEcs.h"

namespace rigkit {
namespace physics {

/**
 * @brief Engine step seam. Leaves implement this; hosts do not include it.
 * @details `rebuild` creates bodies from recipes. `step` advances the world.
 * `writeback` copies pose into `CTransform` / cloth `CMesh`.
 */
class ISimBackend {
  public:
	virtual ~ISimBackend() = default;
	virtual void rebuild(MEcs& ecs) = 0;
	virtual void step(MEcs& ecs, float dt) = 0;
	virtual void writeback(MEcs& ecs) = 0;
};

} // namespace physics
} // namespace rigkit
