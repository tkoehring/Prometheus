#pragma once

#ifdef PMS_PLATFORM_WINDOWS
	#ifdef PMS_BUILD_DLL
		#define PROMETHEUS_API __declspec(dllexport)
	#else
		#define PROMETHEUS_API __declspec(dllimport)
	#endif
#else
	#error Prometheus only supports Windows platform.
#endif
