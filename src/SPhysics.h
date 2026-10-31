#pragma once

#include "ecs/MEcs.h"

namespace rigkit {
namespace ecs {

/**
 * @brief Update: rebuild, step, writeback on the registered sim backend.
 * @details No-op (one log) when no leaf has called `physics::setBackend`.
 */
void SPhysics(MEcs& ecs, float dt);

} // namespace ecs
} // namespace rigkit
