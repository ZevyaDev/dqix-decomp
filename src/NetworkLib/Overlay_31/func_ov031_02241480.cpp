#include <globaldefs.h>

extern "C" int func_ov031_022072ac(int arg0, int arg1, int arg2, int arg3);

struct Struct_ov031_02241480 {
	int unknown_0_;
	int isCancelled_4_;
};

// USA: ReceiveHTTPBytes_ov031_02241480
extern "C" ARM int ReceiveHTTPBytes_ov031_02241480(struct Struct_ov031_02241480 *request, int socket, int buffer, int bufferSize, int flags) {
	int receivedSize = func_ov031_022072ac(socket, buffer, bufferSize, flags);
	if (receivedSize >= 0) {
		return receivedSize;
	}
	if (request->isCancelled_4_ != 0) {
		return 0xfffffc16;
	}
	if (receivedSize == ~0x37) {
		return 0;
	}
	return ~0x3e8;
}
