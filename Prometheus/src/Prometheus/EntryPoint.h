#pragma once

#ifdef PMS_PLATFORM_WINDOWS

extern Prometheus::Application* Prometheus::CreateApplication();

int main(int argc, char** arcgv) {
	auto app = Prometheus::CreateApplication();
	app->run();
	delete app;
}

#endif