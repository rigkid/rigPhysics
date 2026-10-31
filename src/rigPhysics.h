#pragma once

#include "core/pack/IPack.h"

namespace rigkit {

/**
 * @brief Sim step trunk. Registers `SPhysics`.
 * @details A leaf (`rigJolt`) calls `physics::setBackend` during setup. This
 * pack does not include an engine.
 */
class rigPhysics : public IPack {
  public:
	rigPhysics();
	bool init() override;
	void setup() override;
};

} // namespace rigkit
