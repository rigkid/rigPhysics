#include "SPhysics.h"

#include "PhysicsBackend.h"

#include <spdlog/spdlog.h>

namespace rigkit {
namespace ecs {

void SPhysics(MEcs& ecs, float dt) {
	auto* b = physics::backend();
	if (!b) {
		static bool logged = false;
		if (!logged) {
			logged = true;
			spdlog::info("[rigPhysics] no backend registered - SPhysics idle");
		}
		return;
	}
	b->rebuild(ecs);
	b->step(ecs, dt);
	b->writeback(ecs);
}

} // namespace ecs
} // namespace rigkit
