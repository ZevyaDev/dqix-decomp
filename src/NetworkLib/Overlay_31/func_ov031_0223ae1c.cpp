#include <globaldefs.h>

struct Struct_ov031_02239be8_2 { unsigned char unknown_0_[0x40]; };
struct Struct_ov031_0223ae1c {
	unsigned char unknown_0_[0x200];
	unsigned short blockIndex_200_;
	unsigned char unknown_202_[2];
	unsigned int noReplyCount_204_;
	unsigned char unknown_208_[0x440];
	unsigned short sessionId_648_;
	unsigned short channel_64a_;
	unsigned char unknown_64c_[0x444];
	unsigned char transferState_a90_;
	unsigned char unknown_a91_[0x13];
	struct Struct_ov031_02239be8_2* pConnectionSettings_aa4_;
};
extern struct Struct_ov031_0223ae1c* gSettingsTransfer_ov031_02290d20;

extern "C" int GetWirelessState_ov031_02239be8(void);
extern "C" unsigned short func_ov031_0223b30c(void);
extern "C" int StartWirelessHosting_ov031_0223a0fc(int connectMode, int sessionId, int channel);
extern "C" void ExchangeSettingsTransferMessages_ov031_0223b0c0(int messageType, int blockIndex, void* settingsBlock);
extern "C" void func_ov031_0223b228(void);

// USA: UpdateSettingsTransferExchange_ov031_0223ae1c
extern "C" ARM void UpdateSettingsTransferExchange_ov031_0223ae1c(void) {
	switch (GetWirelessState_ov031_02239be8()) {
	case 1:
		StartWirelessHosting_ov031_0223a0fc(4, (unsigned short)(gSettingsTransfer_ov031_02290d20->sessionId_648_ + 1), gSettingsTransfer_ov031_02290d20->channel_64a_);
		break;
	case 4:
	case 5:
	case 6:
		ExchangeSettingsTransferMessages_ov031_0223b0c0(0, gSettingsTransfer_ov031_02290d20->blockIndex_200_, &gSettingsTransfer_ov031_02290d20->pConnectionSettings_aa4_[gSettingsTransfer_ov031_02290d20->blockIndex_200_ % 16]);
		func_ov031_0223b228();
		if (gSettingsTransfer_ov031_02290d20->transferState_a90_ == 0x1b) {
			break;
		}
		if (gSettingsTransfer_ov031_02290d20->noReplyCount_204_ > 0x1e0) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x1b;
			break;
		}
		if (func_ov031_0223b30c() == 0x10 || func_ov031_0223b30c() == 0x20) {
			func_ov031_0223b30c();
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0xa;
		} else if (func_ov031_0223b30c() == 0x40) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0xb;
		} else if (func_ov031_0223b30c() == 0xff) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x1b;
		} else if (func_ov031_0223b30c() == 0x50) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x15;
		} else if (func_ov031_0223b30c() == 0x60) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x18;
		} else if (func_ov031_0223b30c() == 0x70) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x1b;
		} else if (func_ov031_0223b30c() == 0) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 8;
		} else if (func_ov031_0223b30c() == 0xbd) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 9;
		} else {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x1f;
		}
		break;
	}
}
