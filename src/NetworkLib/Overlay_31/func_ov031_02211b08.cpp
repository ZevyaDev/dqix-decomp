#include <globaldefs.h>

struct Struct_ov031_0224e5a4_4 {
	int errorKind_0_;
	int errorCode_4_;
};

extern Struct_ov031_0224e5a4_4 gNetworkError_ov031_0224e5a4;

// USA: SetNetworkError_ov031_02211b08
extern "C" ARM void SetNetworkError_ov031_02211b08(int errorKind, int errorCode) {
	if (gNetworkError_ov031_0224e5a4.errorKind_0_ != 9) {
		gNetworkError_ov031_0224e5a4.errorKind_0_ = errorKind;
		gNetworkError_ov031_0224e5a4.errorCode_4_ = errorCode;
	}
}
