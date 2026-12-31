#include <globaldefs.h>

extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern int gWifiConnectionBuffers_ov031_0224e5c4;

typedef void (*Type_ov031_022132d4)(int, void*, int);

// USA: FreeWifiConnectionBuffers_ov031_022132d4
extern "C" ARM void* FreeWifiConnectionBuffers_ov031_022132d4(void) {
	char* connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
	if (connectionControl == 0) return connectionControl;

	if ((*(unsigned char*)(connectionControl+8)) & 0x10) {
		void* connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
		(*(unsigned char*)(connectionControl+8)) = (*(unsigned char*)(connectionControl+8)) & ~0x10;
		(*(Type_ov031_022132d4*)(connectionControl + 4))(0x10, connectionData, 0xd18);
	}

	if ((*(unsigned char*)(connectionControl+8)) & 0x8) {
		void* connectionTestProcs = GetWifiConnectionBuffer_ov031_022133f8(0x8);
		(*(unsigned char*)(connectionControl+8)) = (*(unsigned char*)(connectionControl+8)) & ~0x8;
		(*(Type_ov031_022132d4*)(connectionControl + 4))(0x8, connectionTestProcs, 0xc);
	}

	if ((*(unsigned char*)(connectionControl+8)) & 0x4) {
		void* startupSettings = GetWifiConnectionBuffer_ov031_022133f8(0x4);
		(*(unsigned char*)(connectionControl+8)) = (*(unsigned char*)(connectionControl+8)) & ~0x4;
		(*(Type_ov031_022132d4*)(connectionControl + 4))(0x4, startupSettings, 0x58);
	}

	if ((*(unsigned char*)(connectionControl+8)) & 0x2) {
		void* accessPointConnection = GetWifiConnectionBuffer_ov031_022133f8(0x2);
		(*(unsigned char*)(connectionControl+8)) = (*(unsigned char*)(connectionControl+8)) & ~0x2;
		(*(Type_ov031_022132d4*)(connectionControl + 4))(0x2, accessPointConnection, 0x2300);
	}

	if (!((*(unsigned char*)(connectionControl+8)) & 0x1)) return (void*)(int)(*(unsigned char*)(connectionControl+8));
	(*(unsigned char*)(connectionControl+8)) = (*(unsigned char*)(connectionControl+8)) & ~0x1;
	(*(Type_ov031_022132d4*)(connectionControl + 4))(0x1, connectionControl, 0x24);
	*(int*)((char*)&gWifiConnectionBuffers_ov031_0224e5c4 + 0xc) = 0;
	return &gWifiConnectionBuffers_ov031_0224e5c4;
}
