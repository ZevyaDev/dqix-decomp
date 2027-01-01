#include <globaldefs.h>
#include <NitroSDK/Memory.h>

extern "C" void SetIPStackContextPriority_ov031_0220057c(unsigned int contextPriority);
extern "C" void SetFrameReceiveCallback_ov031_0220f0e4(int receiveCallback);
extern "C" void SetIPStackPeriodicFunction_ov031_02200524(int periodicFunction);
extern "C" void func_ov031_02200298(void* arg0);
extern "C" void func_ov031_02200aa0(void);
extern "C" int func_ov031_02205018(void);
extern "C" void FreeClosedSockets_ov031_02206c08(void);
extern "C" void func_ov031_02205000(void);
extern "C" void func_ov031_02204f94(void);

struct Struct_ov031_02204e38 {
	int isAddressAutomatic_0_;
	char unknown_4_[0x14];
	void* (*pIPStackAllocateFunction_18_)(int);
	void (*pIPStackFreeFunction_1c_)(void*);
	char unknown_20_[4];
	int frameBufferSize_24_;
	void* pFrameBuffer_28_;
	int contextPriority_2c_;
	int packetSizeLimit_30_;
	int receiveBufferSize_34_;
};
extern Struct_ov031_02204e38* gIPStackConfig_ov031_022496a4;

struct Struct_ov031_022496c4 {
	unsigned short unknown_0_;
	unsigned short receiveBufferSize_2_;
	unsigned short consumeThreshold_4_;
	char unknown_6_[0x12];
};
extern Struct_ov031_022496c4 gConnectionSocketSettings_ov031_022496c4;
extern int gLocalIPAddress_ov031_0224c9d0;

struct Struct_ov031_02204e38_2 {
	int isAddressFixed_0_;
	void* (*pIPStackAllocateFunction_4_)(int);
	void (*pIPStackFreeFunction_8_)(void*);
	void (*pNoDHCPFunction_c_)(void);
	int (*pIsAccessPointConnectedFunction_10_)(void);
	int randomSeedLow_14_;
	int randomSeedHigh_18_;
	void* pFrameBuffer_1c_;
	int frameBufferSize_20_;
	int segmentSizeLimit_24_;
	int requestedIPAddress_28_;
	int yieldMilliseconds_2c_;
};

struct Struct_ov031_0224e1c0_2 {
	int yieldMilliseconds_0_;
	int previousIPAddress_4_;
	int addressFlags_8_;
	int unknown_c_;
	Struct_ov031_02204e38_2 stackSettings_10_;
};
extern Struct_ov031_0224e1c0_2 gIPStackYieldMilliseconds_ov031_0224e1c0;

enum Enum_ov031_02204e38 { Enum_ov031_02204e38_1 = 1 };

// USA: StartIPStackFromConfig_ov031_02204e38
extern "C" ARM void StartIPStackFromConfig_ov031_02204e38(void) {
	Struct_ov031_02204e38_2* stackSettings = &gIPStackYieldMilliseconds_ov031_0224e1c0.stackSettings_10_;
	Struct_ov031_02204e38* stackConfig = gIPStackConfig_ov031_022496a4;
	void* frameBuffer;
	int packetSizeLimit;
	int receiveBufferSize;
	Enum_ov031_02204e38 var5;

	VectorizedMemset(stackSettings, 0, sizeof(Struct_ov031_02204e38_2));
	gIPStackYieldMilliseconds_ov031_0224e1c0.stackSettings_10_.pIPStackAllocateFunction_4_ = stackConfig->pIPStackAllocateFunction_18_;
	gIPStackYieldMilliseconds_ov031_0224e1c0.stackSettings_10_.pIPStackFreeFunction_8_ = stackConfig->pIPStackFreeFunction_1c_;
	gIPStackYieldMilliseconds_ov031_0224e1c0.stackSettings_10_.pIsAccessPointConnectedFunction_10_ = func_ov031_02205018;
	gIPStackYieldMilliseconds_ov031_0224e1c0.stackSettings_10_.randomSeedLow_14_ = 0;
	gIPStackYieldMilliseconds_ov031_0224e1c0.stackSettings_10_.randomSeedHigh_18_ = 0;
	gIPStackYieldMilliseconds_ov031_0224e1c0.stackSettings_10_.yieldMilliseconds_2c_ = gIPStackYieldMilliseconds_ov031_0224e1c0.yieldMilliseconds_0_;

	if (stackConfig->frameBufferSize_24_ != 0) {
		stackSettings->frameBufferSize_20_ = stackConfig->frameBufferSize_24_;
	} else {
		stackSettings->frameBufferSize_20_ = 0x4000;
	}
	frameBuffer = stackConfig->pFrameBuffer_28_;
	if (frameBuffer == NULL) {
		frameBuffer = gIPStackConfig_ov031_022496a4->pIPStackAllocateFunction_18_(stackSettings->frameBufferSize_20_);
	}
	stackSettings->pFrameBuffer_1c_ = frameBuffer;

	packetSizeLimit = stackConfig->packetSizeLimit_30_ != 0 ? stackConfig->packetSizeLimit_30_ : 0x240;
	receiveBufferSize = stackConfig->receiveBufferSize_34_ != 0 ? stackConfig->receiveBufferSize_34_ : 0x10c0;
	gConnectionSocketSettings_ov031_022496c4.receiveBufferSize_2_ = receiveBufferSize;
	gConnectionSocketSettings_ov031_022496c4.consumeThreshold_4_ = receiveBufferSize / 2;
	stackSettings->segmentSizeLimit_24_ = packetSizeLimit - 0x28;
	gLocalIPAddress_ov031_0224c9d0 = 0;

	var5 = Enum_ov031_02204e38_1;
	if (stackConfig->isAddressAutomatic_0_ != 0) {
		stackSettings->isAddressFixed_0_ = 0;
		stackSettings->pNoDHCPFunction_c_ = func_ov031_02205000;
		gIPStackYieldMilliseconds_ov031_0224e1c0.addressFlags_8_ = var5;
		stackSettings->requestedIPAddress_28_ = gIPStackYieldMilliseconds_ov031_0224e1c0.previousIPAddress_4_;
	} else {
		gIPStackYieldMilliseconds_ov031_0224e1c0.addressFlags_8_ = 0;
		stackSettings->isAddressFixed_0_ = var5;
		stackSettings->pNoDHCPFunction_c_ = func_ov031_02204f94;
	}

	SetIPStackContextPriority_ov031_0220057c(stackConfig->contextPriority_2c_ != 0 ? stackConfig->contextPriority_2c_ : 0xb);
	SetFrameReceiveCallback_ov031_0220f0e4((int)func_ov031_02200aa0);
	SetIPStackPeriodicFunction_ov031_02200524((int)FreeClosedSockets_ov031_02206c08);
	func_ov031_02200298(stackSettings);
}
