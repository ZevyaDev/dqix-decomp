#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202b2f0;
extern "C" void* func_0202ae18(void);
extern "C" void ClearLocalWirelessPlayerDisconnected_0202c600(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" void CopyJoinRequest_ov017_02195214(void* destination, void* source);

// USA: StoreJoinRequest_ov017_0219541c
extern "C" ARM void StoreJoinRequest_ov017_0219541c(void* gameResources, int joiningPlayerIndex, char* joinRequest) {
#if defined(jpn)
 enum {Enum_ov017_0219541c_241=0xd1, Enum_ov017_0219541c_16896=0x4000, Enum_ov017_0219541c_1052=0x16c};
#else
 enum {Enum_ov017_0219541c_241=0xf1, Enum_ov017_0219541c_16896=0x4200, Enum_ov017_0219541c_1052=0x41c};
#endif
	void* wireless = func_0202ae18();
	int requestIndex = joiningPlayerIndex - 1;
	unsigned char* joinRecord;
	if (requestIndex < 0) return;
	if (requestIndex > 2) return;
	CopyJoinRequest_ov017_02195214((unsigned char*)gameResources + Enum_ov017_0219541c_241 + Enum_ov017_0219541c_16896 + requestIndex * 15, joinRequest);
	ClearLocalWirelessPlayerDisconnected_0202c600((struct LocalWireless_0202b2f0*)wireless, joiningPlayerIndex);
	joinRecord = *(unsigned char**)((char*)gameResources + 0x4000 + Enum_ov017_0219541c_1052);
	if (joinRecord[0] != 1) return;
	if (joinRecord[2] != joiningPlayerIndex) return;
	strcpy((char*)joinRecord + 4, joinRequest + 2);
}
