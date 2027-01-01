#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int ExchangeWirelessRecords_ov031_0223a2b0(void* sendData);
extern "C" int GetWirelessState_ov031_02239be8(void);
extern "C" unsigned short func_ov031_02239bd4(void);
extern "C" int func_ov031_0223a288(int arg0);

struct Struct_ov031_0223b0c0 {
	unsigned short messageType_0_;
	unsigned short blockIndex_2_;
	unsigned char payload_4_[0x40];
};

struct Struct_ov031_0223b0c0_2 {
	unsigned char unknown_0_[0x100];
	unsigned char receivedMessages_100_[2][0x44];
	unsigned char unknown_188_[0x204 - 0x188];
	int noReplyCount_204_;
	int isMessageReceived_208_[2];
	unsigned char unknown_210_[0xa90 - 0x210];
	unsigned char transferState_a90_;
	unsigned char unknown_a91_;
	unsigned char languageCode_a92_;
	unsigned char isChildReady_a93_;
	unsigned char unknown_a94_[0xab0 - 0xa94];
	Struct_ov031_0223b0c0* pOutgoingMessage_ab0_;
};

extern Struct_ov031_0223b0c0_2* gSettingsTransfer_ov031_02290d20;

// USA: ExchangeSettingsTransferMessages_ov031_0223b0c0
extern "C" ARM void ExchangeSettingsTransferMessages_ov031_0223b0c0(unsigned short messageType, unsigned short blockIndex, const void* settingsBlock) {
	if (gSettingsTransfer_ov031_02290d20->isChildReady_a93_ == 1) {
		gSettingsTransfer_ov031_02290d20->pOutgoingMessage_ab0_->messageType_0_ = messageType;
		gSettingsTransfer_ov031_02290d20->pOutgoingMessage_ab0_->blockIndex_2_ = blockIndex;
		VectorizedInvertedMemcpy(settingsBlock, gSettingsTransfer_ov031_02290d20->pOutgoingMessage_ab0_->payload_4_, 0x40);
	} else {
		gSettingsTransfer_ov031_02290d20->noReplyCount_204_++;
		gSettingsTransfer_ov031_02290d20->pOutgoingMessage_ab0_->messageType_0_ = 0xbc;
		gSettingsTransfer_ov031_02290d20->pOutgoingMessage_ab0_->payload_4_[0] = gSettingsTransfer_ov031_02290d20->languageCode_a92_;
	}

	if (GetWirelessState_ov031_02239be8() != 5) {
		return;
	}
	if (ExchangeWirelessRecords_ov031_0223a2b0(gSettingsTransfer_ov031_02290d20) == 0) {
		gSettingsTransfer_ov031_02290d20->noReplyCount_204_ += 4;
		return;
	}

	if (gSettingsTransfer_ov031_02290d20->isChildReady_a93_ == 0) {
		gSettingsTransfer_ov031_02290d20->noReplyCount_204_++;
	} else {
		gSettingsTransfer_ov031_02290d20->noReplyCount_204_ = 0;
		if (func_ov031_02239bd4() != 3) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x1b;
			return;
		}
	}

	unsigned short consoleIndex = 0;
	do {
		int receivedMessage = func_ov031_0223a288(consoleIndex);
		if (receivedMessage != 0) {
			VectorizedInvertedMemcpy((const void*)receivedMessage, gSettingsTransfer_ov031_02290d20->receivedMessages_100_[consoleIndex], 0x44);
			gSettingsTransfer_ov031_02290d20->isMessageReceived_208_[consoleIndex] = 1;
		} else {
			gSettingsTransfer_ov031_02290d20->isMessageReceived_208_[consoleIndex] = 0;
		}
	} while (++consoleIndex < 2);
}
