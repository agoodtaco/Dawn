#pragma once

#ifdef DW_PLATFORM_WINDOWS
	#ifdef DW_BUILD_DLL
		#define DAWN_API __declspec(dllexport)
	#else
		#define DAWN_API __declspec(dllimport)
	#endif
#else
	#error Dawn only supports Windows!
#endif