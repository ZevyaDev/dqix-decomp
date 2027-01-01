#include <globaldefs.h>
#include "NitroSDK/Timing.h"

extern "C" int GetAccessPointConnectionState_ov031_0220d540(void);
struct Struct_ov031_02213dd8;
extern "C" unsigned int GetModeOptionFlags_ov031_022140b0(Struct_ov031_02213dd8*);
struct Struct_ov031_02213dd8_2;
extern "C" unsigned int GetKeyOptionFlags_ov031_022140cc(Struct_ov031_02213dd8_2*);
extern "C" void ConnectToAccessPoint_ov031_0220d010(void*, void*, unsigned int);

// USA: AdvanceAccessPointConnection_ov031_02213dd8
extern "C" ARM int AdvanceAccessPointConnection_ov031_02213dd8(char* connectionData) {
	int connectionState = GetAccessPointConnectionState_ov031_0220d540();
	char* accessPoint = connectionData + 0x470 + (*(unsigned char*)(connectionData + 0xd13)) * 0xc0;
	if (connectionState == 3) {
		unsigned int modeOptionFlags = GetModeOptionFlags_ov031_022140b0((Struct_ov031_02213dd8*)connectionData);
		int attemptCount = *(unsigned char*)(connectionData + 0xd15) + 1;
		*(unsigned char*)(connectionData + 0xd15) = attemptCount;
		if (((unsigned)attemptCount & 0xff) > 3) {
			*(unsigned char*)(connectionData + 0xd15) = 0;
			*(char*)(connectionData + (*(unsigned char*)(connectionData + 0xd13)) * 4 + 0x444) = 1;
			return 9;
		}
		if (((unsigned)attemptCount & 0xff) != 1) {
			unsigned char failureCause = *(unsigned char*)(connectionData + 0xd14);
			if (failureCause == 1) {
				*(unsigned char*)(connectionData + 0xd0b) &= ~0xc;
			} else if (failureCause == 2) {
				*(unsigned char*)(connectionData + 0xd15) = 0;
				*(char*)(connectionData + (*(unsigned char*)(connectionData + 0xd13)) * 4 + 0x444) = 3;
				return 9;
			} else if (failureCause == 3) {
				*(unsigned char*)(connectionData + 0xd15) = 0;
				*(char*)(connectionData + (*(unsigned char*)(connectionData + 0xd13)) * 4 + 0x444) = 4;
				return 9;
			} else if (((unsigned)attemptCount & 0xff) == 3) {
				*(unsigned char*)(connectionData + 0xd0b) &= ~0xc;
			}
		}
		unsigned int keyOptionFlags = GetKeyOptionFlags_ov031_022140cc((Struct_ov031_02213dd8_2*)connectionData);
		ConnectToAccessPoint_ov031_0220d010(accessPoint, connectionData + 0xcb8, modeOptionFlags | keyOptionFlags);
	} else if (connectionState == 9) {
		*(unsigned char*)(connectionData + 0xd15) = 0;
		*(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
		return 0xa;
	}
	return 8;
}
