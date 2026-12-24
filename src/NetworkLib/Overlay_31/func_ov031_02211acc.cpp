#include <globaldefs.h>

struct Struct_ov031_0224e5a4_3 {
	int unknown_0_;
	int unknown_4_;
};
extern Struct_ov031_0224e5a4_3 gNetworkError_ov031_0224e5a4;

// USA: func_ov031_02211acc
extern "C" ARM void func_ov031_02211acc(void) {
	if (gNetworkError_ov031_0224e5a4.unknown_0_ != 9) {
		gNetworkError_ov031_0224e5a4.unknown_0_ = 0;
		gNetworkError_ov031_0224e5a4.unknown_4_ = 0;
	}
}
