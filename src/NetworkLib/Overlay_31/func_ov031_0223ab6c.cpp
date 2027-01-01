#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" int GetWirelessState_ov031_02239be8(void);
extern "C" int func_ov031_02239bfc(void);
extern "C" int PickWirelessHostChannel_ov031_02239e68(void);
extern "C" int ResetWirelessOrMarkFailed_ov031_0223a358(void);
extern "C" int func_020c9be0(void);

struct Struct_ov031_0223ab6c {
	unsigned char unknown_0_[0x64a];
	unsigned short channel_64a_;
	unsigned char unknown_64c_[0x444];
	unsigned char transferState_a90_;
	unsigned char unknown_a91_[7];
	int downloadPlayFrames_a98_;
};
extern struct Struct_ov031_0223ab6c* gSettingsTransfer_ov031_02290d20;

// USA: UpdateSettingsTransferChannelSelection_ov031_0223ab6c
extern "C" ARM void UpdateSettingsTransferChannelSelection_ov031_0223ab6c(void) {
	switch (GetWirelessState_ov031_02239be8()) {
	case 1:
		func_ov031_02239bfc();
		break;
	case 7: {
		int channel = PickWirelessHostChannel_ov031_02239e68();
		gSettingsTransfer_ov031_02290d20->channel_64a_ = (unsigned short)channel;
		gSettingsTransfer_ov031_02290d20->downloadPlayFrames_a98_ = 0;
		gSettingsTransfer_ov031_02290d20->transferState_a90_ = 3;
		break;
	}
	case 0:
		gSettingsTransfer_ov031_02290d20->downloadPlayFrames_a98_ = 0;
		gSettingsTransfer_ov031_02290d20->transferState_a90_ = 3;
		break;
	case 9:
		ResetWirelessOrMarkFailed_ov031_0223a358();
		break;
	case 3:
		break;
	default:
		func_020c9be0();
		break;
	}
}
