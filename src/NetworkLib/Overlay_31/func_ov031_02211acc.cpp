#include <globaldefs.h>

struct Struct_ov031_0224e5a4_3 {
	int errorKind_0_;
	int errorCode_4_;
};
extern Struct_ov031_0224e5a4_3 gNetworkError_ov031_0224e5a4;

// USA: ClearNetworkError_ov031_02211acc
extern "C" ARM void ClearNetworkError_ov031_02211acc(void) {
	if (gNetworkError_ov031_0224e5a4.errorKind_0_ != 9) {
		gNetworkError_ov031_0224e5a4.errorKind_0_ = 0;
		gNetworkError_ov031_0224e5a4.errorCode_4_ = 0;
	}
}
