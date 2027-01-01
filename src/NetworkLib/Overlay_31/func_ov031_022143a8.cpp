#include <globaldefs.h>

// USA: GetStartOrWirelessFailureErrorCode_ov031_022143a8
extern "C" ARM int GetStartOrWirelessFailureErrorCode_ov031_022143a8(unsigned int failureReason) {
	switch (failureReason) {
		case 1: return -9;
		case 0: return -10;
		case 2: return -8;
		case 3: return -7;
		default: return 0;
	}
}
