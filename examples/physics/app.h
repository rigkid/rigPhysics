#pragma once
#include <string>
#include "core/U_core.h"

class PhysicsApp : public rigkit::IApp {
  public:
	PhysicsApp() {
		window().width = 800;
		window().height = 600;
		window().title = "rigPhysics - physics";
	}
	void parseCommandLineArgs(const rigkit::CommandLineArgs& args) override;
	void setup() override;
	void update(float dt) override;
	void draw() override {}

  private:
	std::string m_shotPath;
	int m_shotFrame = -1;
	int m_frame = 0;
};
