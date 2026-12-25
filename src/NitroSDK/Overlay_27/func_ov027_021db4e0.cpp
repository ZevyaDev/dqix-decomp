#include <globaldefs.h>

struct Struct_ov027_021e33e0_3 {
	unsigned char unknown_0_[8];
	unsigned char* pWirelessWork_8_;
	unsigned char* pMultibootParent_c_;
};

extern Struct_ov027_021e33e0_3 gMultibootWireless_ov027_021e33e0;

typedef void (*Type_ov027_021db4e0)(int, int);

// USA: FinishMultibootParentShutdown_ov027_021db4e0
extern "C" ARM void FinishMultibootParentShutdown_ov027_021db4e0(int replyRecord) {
	gMultibootWireless_ov027_021e33e0.pWirelessWork_8_[0x50d] = 0;
	*(unsigned short*)(gMultibootWireless_ov027_021e33e0.pMultibootParent_c_ + 0x1300 + 0x16) = 0;
	Type_ov027_021db4e0 eventCallback = *(Type_ov027_021db4e0*)(gMultibootWireless_ov027_021e33e0.pWirelessWork_8_ + 0x51c);
	if (eventCallback) eventCallback(0x11, replyRecord);
}
