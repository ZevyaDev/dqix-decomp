#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int func_ov031_0221a434(void*, void*);
extern "C" int func_ov031_0221a518(void*, void*);
extern "C" void ReleaseServiceHostRequest_ov031_0221a4cc(void);
extern "C" void* AllocateNetworkMemory_ov031_02211b54(void*, void*);
extern "C" void* FreeNetworkMemory_ov031_02211b98(void*, void*, int);
extern char gDefaultServiceCode_ov031_02249a80;

// USA: StartServiceHostRequest_ov031_02212524
extern "C" ARM int StartServiceHostRequest_ov031_02212524(char* serviceCode, void* serviceInfo) {
	if (!func_ov031_0221a434((void*)AllocateNetworkMemory_ov031_02211b54, (void*)FreeNetworkMemory_ov031_02211b98)) return 0;
	int isStarted;
	if (strlen(serviceCode) == 0) {
		isStarted = func_ov031_0221a518(&gDefaultServiceCode_ov031_02249a80, serviceInfo);
	} else {
		isStarted = func_ov031_0221a518(serviceCode, serviceInfo);
	}
	if (isStarted != 0) return 1;
	ReleaseServiceHostRequest_ov031_0221a4cc();
	return 0;
}
