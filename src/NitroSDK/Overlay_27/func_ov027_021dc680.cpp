#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

#if defined(jpn)
#define func_020ca3ec func_020cbeb8
#endif

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif


struct Struct_ov027_021dc680_2 {
	unsigned char unknown_0_;
	unsigned char deviceNameLength_1_;
	unsigned short deviceName_2_[10];
};

struct Struct_ov027_021dc680_3 {
	unsigned char unknown_0_[8];
	unsigned int gameId_8_;
	unsigned short sessionId_c_;
	unsigned short isVisibleToSearch_e_;
	unsigned short maxChildCount_10_;
	unsigned short isMultiboot_12_;
	unsigned short isKeySharing_14_;
	unsigned short unknown_16_;
	unsigned short unknown_18_;
	unsigned char unknown_1a_[0x500 - 0x1a];
	unsigned short parentPacketSize_500_;
	unsigned short childPacketSize_502_;
	unsigned char* pReceiveBuffer_504_;
	unsigned char unknown_508_[4];
	unsigned char isSending_50c_;
	unsigned char isWirelessRunning_50d_;
	unsigned char unknown_50e_[0x518 - 0x50e];
	unsigned short sendBufferSize_518_;
	unsigned short receiveBufferSize_51a_;
	unsigned char unknown_51c_[0x52c - 0x51c];
	unsigned short unknown_52c_;
	unsigned char unknown_52e_[2];
	unsigned short unknown_530_[4];
	unsigned short gameName_538_[16];
	unsigned char unknown_558_[0x1e00 - 0x558];
};

struct Struct_ov027_021dc680 {
	unsigned char unknown_0_[0x400];
	unsigned char receiveBuffer_400_[0x1300 - 0x400];
	Struct_ov027_021dc680_2 consoleInfo_1300_;
	unsigned short isInitialized_1316_;
	int unknown_1318_;
	int isSendStartPending_131c_;
	unsigned char unknown_1320_[0x1340 - 0x1320];
};

struct Struct_ov027_021e33e0_6 {
	unsigned short dmaChannel_0_;
	unsigned char* unknown_4_;
	Struct_ov027_021dc680_3* pWirelessWork_8_;
	Struct_ov027_021dc680* pMultibootParent_c_;
};

extern Struct_ov027_021e33e0_6 gMultibootWireless_ov027_021e33e0;

unsigned short data_ov027_021dd8ec = 5;
unsigned short data_ov027_021dd8f2 = 0xffff;
unsigned short data_ov027_021dd8f0 = 40;
unsigned short data_ov027_021dd8ee = 40;

static inline void inline_ov027_021dc680(Struct_ov027_021dc680_3* arg0, const Struct_ov027_021dc680_2* arg1) {
	static const wchar_t* gameName = L"multiboot";
	int var0;
	{
		unsigned short* var1 = arg0->unknown_530_;
		for (var0 = 0; var0 < arg1->deviceNameLength_1_; var0++) {
			*var1++ = arg1->deviceName_2_[var0];
		}
	}
	{
		unsigned short* var2 = arg0->gameName_538_;
		for (var0 = 0; var0 < 16; var0++) {
			unsigned short var3 = *gameName;
			if (var3 == 0) break;
			gameName++;
			*var2++ = var3;
		}
	}
}

int data_ov027_021dd8f8 = 1;

extern "C" unsigned short GetNextClockSeededSequenceNumber_020d4dd4(void);
extern "C" void func_020ca3ec(int arg0, void* arg1, unsigned int arg2);
extern "C" void func_020ca390(int arg0, void* arg1, unsigned int arg2);
extern "C" unsigned int GetSeededWirelessHostSettingOffset_ov027_021dc618(void);

// USA: InitMultibootParent_ov027_021dc680
extern "C" ARM int InitMultibootParent_ov027_021dc680(void* wirelessBuffer, const Struct_ov027_021dc680_2* consoleInfo, unsigned int gameId, unsigned int sessionId, unsigned int dmaChannel) {
	Struct_ov027_021dc680_3* wirelessWork;
	Struct_ov027_021dc680* parent;
	int priorState;

	if (gMultibootWireless_ov027_021e33e0.pMultibootParent_c_ != 0 && gMultibootWireless_ov027_021e33e0.pMultibootParent_c_->isInitialized_1316_ != 0) {
		return 2;
	}
	wirelessWork = (Struct_ov027_021dc680_3*)(((unsigned int)wirelessBuffer + 31) & ~31);
	parent = (Struct_ov027_021dc680*)(((unsigned int)wirelessWork + sizeof(Struct_ov027_021dc680_3) + 31) & ~31);
	if (sessionId == 0x10000) {
		sessionId = GetNextClockSeededSequenceNumber_020d4dd4();
	}
	priorState = DisableIRQInterrupts();
	data_ov027_021dd8f2 = 0xffff;
	data_ov027_021dd8ec = 5;
	data_ov027_021dd8ee = 40;
	data_ov027_021dd8f0 = 40;
	data_ov027_021dd8f8 = 1;
	gMultibootWireless_ov027_021e33e0.dmaChannel_0_ = dmaChannel;
	gMultibootWireless_ov027_021e33e0.pWirelessWork_8_ = wirelessWork;
	gMultibootWireless_ov027_021e33e0.pMultibootParent_c_ = parent;
	func_020ca3ec(0, wirelessWork, sizeof(Struct_ov027_021dc680_3));
	func_020ca390(0, parent, sizeof(Struct_ov027_021dc680));
	inline_ov027_021dc680(wirelessWork, consoleInfo);
	VectorizedInvertedMemcpy(consoleInfo, &parent->consoleInfo_1300_, sizeof(Struct_ov027_021dc680_2));
	if (consoleInfo->deviceNameLength_1_ < 10) {
		parent->consoleInfo_1300_.deviceName_2_[consoleInfo->deviceNameLength_1_] = 0;
	}
	wirelessWork->parentPacketSize_500_ = 0x100;
	wirelessWork->childPacketSize_502_ = 8;
	wirelessWork->sendBufferSize_518_ = 0;
	wirelessWork->receiveBufferSize_51a_ = 0;
	wirelessWork->unknown_52c_ = 1;
	wirelessWork->pReceiveBuffer_504_ = parent->receiveBuffer_400_;
	wirelessWork->isVisibleToSearch_e_ = 0;
	wirelessWork->isMultiboot_12_ = 0;
	wirelessWork->unknown_16_ = 1;
	wirelessWork->isKeySharing_14_ = 0;
	wirelessWork->gameId_8_ = gameId;
	wirelessWork->sessionId_c_ = sessionId;
	wirelessWork->unknown_18_ = GetSeededWirelessHostSettingOffset_ov027_021dc618() + 200;
	wirelessWork->maxChildCount_10_ = 15;
	wirelessWork->isSending_50c_ = 0;
	wirelessWork->isWirelessRunning_50d_ = 0;
	parent->isInitialized_1316_ = 1;
	parent->isSendStartPending_131c_ = 0;
	SetIRQInterruptState(priorState);
	return 0;
}
