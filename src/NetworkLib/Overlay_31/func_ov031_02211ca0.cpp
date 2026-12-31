#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02211ca0_2 {
	int unknown_0_;
	unsigned short state_4_;
	unsigned short unknown_6_;
	unsigned short dmaChannel_8_;
	unsigned short unknown_a_;
};

struct Struct_ov031_0224e5b4_3 {
	char unknown_0_[4];
	Struct_ov031_02211ca0_2* pConnection_4_;
};

extern Struct_ov031_0224e5b4_3 gNetworkConnectionState_ov031_0224e5b4;

extern "C" void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);
extern "C" int StartWifiConnection_ov031_02212d40(void* startSettings);
extern "C" void* AllocateNetworkMemory_ov031_02211b54(void*, void*);
extern "C" void FreeNetworkMemory_ov031_02211b98(void*, void*);

struct Struct_ov031_02211ca0 {
	void* (*pAllocate_0_)(void*, void*);
	void (*pFree_4_)(void*, void*);
	unsigned char dmaChannel_8_;
	unsigned char unknown_9_;
	unsigned char unknown_a_[2];
};

// USA: StartNetworkConnection_ov031_02211ca0
extern "C" ARM void StartNetworkConnection_ov031_02211ca0(void) {
	Struct_ov031_02211ca0_2* connection = gNetworkConnectionState_ov031_0224e5b4.pConnection_4_;
	if (connection != 0) {
		if (connection->state_4_ == 1) {
			Struct_ov031_02211ca0 startSettings;
			VectorizedMemset(&startSettings, 0, 0xc);

			connection = gNetworkConnectionState_ov031_0224e5b4.pConnection_4_;
			startSettings.dmaChannel_8_ = (unsigned char)connection->dmaChannel_8_;
			startSettings.unknown_9_ = (unsigned char)connection->unknown_a_;
			startSettings.pAllocate_0_ = AllocateNetworkMemory_ov031_02211b54;
			startSettings.pFree_4_ = FreeNetworkMemory_ov031_02211b98;
			connection->state_4_ = 2;

			if (StartWifiConnection_ov031_02212d40(&startSettings) == 0) {
				SetNetworkError_ov031_02211b08(9, 0xffff3be9);
			}
		}
	} else {
		SetNetworkError_ov031_02211b08(9, 0xffff3be9);
	}
}
