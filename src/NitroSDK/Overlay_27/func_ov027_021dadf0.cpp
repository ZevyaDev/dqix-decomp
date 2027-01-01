#include <globaldefs.h>

extern "C" void ResetMultibootHostInfoProgress_ov027_021dae1c(void);

struct Struct_ov027_021dd940_2 {
	char unknown_0_[0x14];
	int pCallback_14_;
	int pFirstHostInfo_18_;
	int pCurrentHostInfo_1c_;
	char unknown_20_[0x24 - 0x20];
	unsigned char state_24_;
};

extern Struct_ov027_021dd940_2 gMultibootHostInfoSender_ov027_021dd940;

// USA: ResetMultibootHostInfoSender_ov027_021dadf0
extern "C" ARM void ResetMultibootHostInfoSender_ov027_021dadf0(void) {
	gMultibootHostInfoSender_ov027_021dd940.pFirstHostInfo_18_ = 0;
	gMultibootHostInfoSender_ov027_021dd940.pCurrentHostInfo_1c_ = 0;
	gMultibootHostInfoSender_ov027_021dd940.state_24_ = 1;
	gMultibootHostInfoSender_ov027_021dd940.pCallback_14_ = 0;
	ResetMultibootHostInfoProgress_ov027_021dae1c();
}
