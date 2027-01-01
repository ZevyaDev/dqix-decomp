#include <globaldefs.h>

extern "C" void ClearNetworkError_ov031_02211acc(void);

struct Struct_ov031_0224e598_2 {
	int errorKind_0_;
	int errorCode_4_;
};
extern Struct_ov031_0224e598_2 gDataTransferError_ov031_0224e598;

// USA: ClearNetworkAndDataTransferErrors_ov031_02211820
extern "C" ARM void ClearNetworkAndDataTransferErrors_ov031_02211820(void) {
	ClearNetworkError_ov031_02211acc();
	if (gDataTransferError_ov031_0224e598.errorKind_0_ != 9) {
		gDataTransferError_ov031_0224e598.errorKind_0_ = 0;
		gDataTransferError_ov031_0224e598.errorCode_4_ = 0;
	}
}
