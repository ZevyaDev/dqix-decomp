#include <globaldefs.h>

extern "C" unsigned short GetDownloadPlayState_ov031_0223911c(void);
extern "C" int GetWirelessState_ov031_02239be8(void);
extern "C" int ShutDownWirelessSession_ov031_0223a47c(void);
extern "C" int func_ov031_02239130(int arg0);
extern "C" void StartDownloadPlay_ov031_022387f4(int fileInfo, int channel);
extern "C" int func_ov031_02238c40(void);
extern "C" void func_ov031_02238ca8(void);
extern "C" void func_ov031_02238da0(void);

struct Struct_ov031_0223ac38 {
	unsigned char unknown_0_[0x64a];
	unsigned short unknown_64a_;
	unsigned char unknown_64c_[0x444];
	unsigned char transferState_a90_;
	unsigned char unknown_a91_[7];
	int unknown_a98_;
};
extern struct Struct_ov031_0223ac38* gSettingsTransfer_ov031_02290d20;

// USA: UpdateSettingsTransferDownloadPlay_ov031_0223ac38
extern "C" ARM void UpdateSettingsTransferDownloadPlay_ov031_0223ac38(void) {
	switch (GetDownloadPlayState_ov031_0223911c()) {
	case 1: {
		unsigned short channel = *(unsigned short*)((char*)gSettingsTransfer_ov031_02290d20 + 0x600 + 0x4a);
		StartDownloadPlay_ov031_022387f4((int)((char*)gSettingsTransfer_ov031_02290d20 + 0x2b4 + 0x800), channel);
		break;
	}
	case 2:
		if (func_ov031_02239130(2) != 0) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 5;
			break;
		}
		if (func_ov031_02239130(3) != 0 || func_ov031_02239130(4) != 0) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 6;
			break;
		}
		if (gSettingsTransfer_ov031_02290d20->transferState_a90_ == 5 && func_ov031_02239130(2) == 0) {
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0xd;
		}
		break;
	case 3:
		if (func_ov031_02238c40() != 0) {
			func_ov031_02238ca8();
			break;
		}
		{
			unsigned char stateOffset = (unsigned char)(gSettingsTransfer_ov031_02290d20->transferState_a90_ + 0xfa);
			if (stateOffset > 1) break;
		}
		if (func_ov031_02239130(3) != 0) break;
		gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x12;
		break;
	case 5:
		gSettingsTransfer_ov031_02290d20->transferState_a90_ = 7;
		break;
	case 7:
		func_ov031_02238da0();
		gSettingsTransfer_ov031_02290d20->transferState_a90_ = 1;
		break;
	case 4:
	case 6:
		break;
	case 0:
		switch (GetWirelessState_ov031_02239be8()) {
		case 1:
			ShutDownWirelessSession_ov031_0223a47c();
			break;
		case 0:
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x1f;
			break;
		case 3:
			break;
		default:
			gSettingsTransfer_ov031_02290d20->transferState_a90_ = 0x1f;
			break;
		}
		break;
	}
}
