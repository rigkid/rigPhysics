#include "PhysicsBackend.h"

namespace rigkit {
namespace physics {
namespace {

std::unique_ptr<ISimBackend> g_backend;

} // namespace

void setBackend(std::unique_ptr<ISimBackend> backend) {
	g_backend = std::move(backend);
}

ISimBackend* backend() {
	return g_backend.get();
}

} // namespace physics
} // namespace rigkit
