#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct Struct_ov031_02239e68 {
	unsigned char unknown_0_[0x40];
	int wirelessState_40_;
	unsigned char unknown_44_[0x18];
	unsigned short decidedChannel_5c_;
	unsigned char unknown_5e_[2];
	unsigned short lowestBratioChannelMask_60_;
};

typedef void (*Type_0201282c)(int, void*, unsigned short);

struct Struct_ov031_02290d18 {
	Type_0201282c pLogFunction_0_;
	Struct_ov031_02239e68* pWirelessSession_4_;
};

extern Struct_ov031_02290d18 gWirelessSessionContext_ov031_02290d18;
extern "C" ARM void func_020c9be0(void);
extern "C" ARM void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" ARM unsigned short func_ov031_02239ee0(unsigned short arg0);
extern void* gDecidedChannelLogFormat_ov031_0224c464;

// USA: PickWirelessHostChannel_ov031_02239e68
extern "C" ARM unsigned short PickWirelessHostChannel_ov031_02239e68(void) {
	if (gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->wirelessState_40_ != 7) {
		func_020c9be0();
	}

	SetWirelessState_ov031_02239368(1);

	unsigned short channel = func_ov031_02239ee0(gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->lowestBratioChannelMask_60_);
	gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->decidedChannel_5c_ = channel;

	if (gWirelessSessionContext_ov031_02290d18.pLogFunction_0_) {
		gWirelessSessionContext_ov031_02290d18.pLogFunction_0_(0x8000000, &gDecidedChannelLogFormat_ov031_0224c464, gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->decidedChannel_5c_);
	}

	return gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_->decidedChannel_5c_;
}
