#include <Prometheus.h>
#include <iostream>
class SandboxApp : public Prometheus::Application
{
	public:
		SandboxApp() {
		}
		~SandboxApp() {
		}
};

Prometheus::Application* Prometheus::CreateApplication() {
	return new SandboxApp();
}