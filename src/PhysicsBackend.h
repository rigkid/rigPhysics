#pragma once

#include <memory>
#include "ISimBackend.h"

namespace rigkit {
namespace physics {

/**
 * @brief Register the engine that `SPhysics` will step.
 * @details Called from a leaf pack `setup()` (parents run first). Passing
 * nullptr clears the backend.
 */
void setBackend(std::unique_ptr<ISimBackend> backend);

/** @brief Current engine, or nullptr when no leaf registered. */
ISimBackend* backend();

} // namespace physics
} // namespace rigkit
