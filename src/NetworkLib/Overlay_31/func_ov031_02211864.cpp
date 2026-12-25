#include <globaldefs.h>

struct Struct_ov031_0224e598_3 {
	int errorKind_0_;
	int errorCode_4_;
};
extern Struct_ov031_0224e598_3 gDataTransferError_ov031_0224e598;

// USA: SetDataTransferError_ov031_02211864
extern "C" ARM void SetDataTransferError_ov031_02211864(int errorKind, int errorCode) {
	if (errorCode > -10000) errorCode += -10000;
	if (gDataTransferError_ov031_0224e598.errorKind_0_ != 9) {
		gDataTransferError_ov031_0224e598.errorKind_0_ = errorKind;
		gDataTransferError_ov031_0224e598.errorCode_4_ = errorCode;
	}
}
