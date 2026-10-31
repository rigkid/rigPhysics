#include "rigPhysics.h"

#include "core/RigKitEngine.h"
#include "core/pack/PackRegistry.h"
#include "ecs/MEcs.h"
#include "ecs/SystemRegistry.h"
#include "SPhysics.h"

#include <spdlog/spdlog.h>

namespace rigkit {

rigPhysics::rigPhysics() : IPack("rigPhysics") {}

bool rigPhysics::init() {
	spdlog::info("[rigPhysics] init");
	return true;
}

void rigPhysics::setup() {
	auto* engine = getEngine();
	if (!engine) {
		return;
	}
	auto* ecs = engine->getECSManager();
	if (!ecs) {
		return;
	}

	ecs->registerSystem("SPhysics", SystemPhase::Update, ecs::SPhysics);
	spdlog::info("[rigPhysics] registered Update SPhysics");
}

} // namespace rigkit

namespace {
struct rigPhysicsRegistrar {
	rigPhysicsRegistrar() {
		rigkit::PackRegistry::instance().addFactory("rigPhysics", []() {
			return std::shared_ptr<rigkit::IPack>(std::make_shared<rigkit::rigPhysics>());
		});
	}
};
static rigPhysicsRegistrar rigPhysics_auto_reg;
} // namespace
