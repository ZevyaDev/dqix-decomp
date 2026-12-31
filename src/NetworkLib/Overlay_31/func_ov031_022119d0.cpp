#include <globaldefs.h>

struct Struct_ov031_0224e5a4_2 {
	int errorKind_0_;
	int errorCode_4_;
};
extern Struct_ov031_0224e5a4_2 gNetworkError_ov031_0224e5a4;

// USA: func_ov031_022119d0
extern "C" ARM int func_ov031_022119d0(int *arg0, int *arg1) {
	if (arg0 != 0) {
		*arg0 = gNetworkError_ov031_0224e5a4.errorCode_4_;
	}
	if (arg1 != 0) {
		switch (gNetworkError_ov031_0224e5a4.errorKind_0_) {
			case 2:
			case 3:
			case 4:
			case 5:
			case 8:
				*arg1 = 6;
				break;
			case 6:
				*arg1 = 3;
				break;
			case 7:
				*arg1 = 4;
				break;
			case 10:
			case 11:
			case 12:
			case 13:
				*arg1 = 1;
				break;
			case 1:
			case 9:
				*arg1 = 7;
				break;
			case 14:
				*arg1 = 5;
				break;
			case 15:
			case 17:
			case 19:
				*arg1 = 6;
				break;
			case 16:
			case 18:
			case 20:
			case 21:
				*arg1 = 2;
				break;
			default:
				*arg1 = 0;
				break;
		}
	}
	return gNetworkError_ov031_0224e5a4.errorKind_0_;
}
