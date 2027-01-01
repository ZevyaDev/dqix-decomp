#include <globaldefs.h>

extern "C" void SetDataTransferError_ov031_02211864(int errorKind, int errorCode);
extern "C" int IsDataTransferSessionStarted_ov031_022113c0(void*);

struct Struct_ov031_022110f0 {
	char unknown_0_[0x3c];
	void (*pAccountIdCallback_3c_)(void*);
};

extern Struct_ov031_022110f0* gDataTransferSession_ov031_0224e590;

// USA: func_ov031_022110f0
extern "C" ARM void func_ov031_022110f0(void (*arg0)(void*)) {
	if (gDataTransferSession_ov031_0224e590 != NULL && IsDataTransferSessionStarted_ov031_022113c0(gDataTransferSession_ov031_0224e590) == 0) {
		goto store;
	}
	SetDataTransferError_ov031_02211864(9, 9 - 0xb);
	return;
store:
	gDataTransferSession_ov031_0224e590->pAccountIdCallback_3c_ = arg0;
}
