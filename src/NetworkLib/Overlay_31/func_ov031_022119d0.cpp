#include <globaldefs.h>

struct Struct_ov031_0224e5a4_2 {
	int errorKind_0_;
	int errorCode_4_;
};
extern Struct_ov031_0224e5a4_2 gNetworkError_ov031_0224e5a4;

// USA: GetNetworkError_ov031_022119d0
extern "C" ARM int GetNetworkError_ov031_022119d0(int *outErrorCode, int *outErrorCategory) {
	if (outErrorCode != 0) {
		*outErrorCode = gNetworkError_ov031_0224e5a4.errorCode_4_;
	}
	if (outErrorCategory != 0) {
		switch (gNetworkError_ov031_0224e5a4.errorKind_0_) {
			case 2:
			case 3:
			case 4:
			case 5:
			case 8:
				*outErrorCategory = 6;
				break;
			case 6:
				*outErrorCategory = 3;
				break;
			case 7:
				*outErrorCategory = 4;
				break;
			case 10:
			case 11:
			case 12:
			case 13:
				*outErrorCategory = 1;
				break;
			case 1:
			case 9:
				*outErrorCategory = 7;
				break;
			case 14:
				*outErrorCategory = 5;
				break;
			case 15:
			case 17:
			case 19:
				*outErrorCategory = 6;
				break;
			case 16:
			case 18:
			case 20:
			case 21:
				*outErrorCategory = 2;
				break;
			default:
				*outErrorCategory = 0;
				break;
		}
	}
	return gNetworkError_ov031_0224e5a4.errorKind_0_;
}
