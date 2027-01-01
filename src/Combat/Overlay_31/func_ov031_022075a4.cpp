#include <globaldefs.h>

struct Struct_ov031_022075a4 { char unknown_0_[0x72]; signed char isBlocking_72_; };

// USA: GetOrSetSocketBlockingMode_ov031_022075a4
extern "C" ARM int GetOrSetSocketBlockingMode_ov031_022075a4(Struct_ov031_022075a4* socket, int operation, int flags) {
	if (socket == NULL) {
		return -1;
	}
	if (operation == 3) goto case3;
	if (operation == 4) goto case4;
	goto def;
case3:
	return (socket->isBlocking_72_ == 1) ? 0 : 4;
case4:
	if (flags & 4) {
		socket->isBlocking_72_ = 0;
	} else {
		socket->isBlocking_72_ = 1;
	}
def:
	return 0;
}
