#include <globaldefs.h>

struct Struct_ov031_0224e5a4 {
	int errorKind_0_;
	int errorCode_4_;
};
extern Struct_ov031_0224e5a4 gNetworkError_ov031_0224e5a4;

// USA: func_ov031_022119b0
extern "C" ARM int func_ov031_022119b0(int *arg0) {
	if (arg0 != 0) {
		*arg0 = gNetworkError_ov031_0224e5a4.errorCode_4_;
	}
	return gNetworkError_ov031_0224e5a4.errorKind_0_;
}
