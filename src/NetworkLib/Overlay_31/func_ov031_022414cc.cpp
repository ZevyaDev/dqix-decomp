#include <globaldefs.h>

extern "C" int SendSocketDataWithFlags_ov031_02207380(int socket, int bytes, int length, int flags);

struct Struct_ov031_022414cc {
	int unknown_0_;
	int isCancelled_4_;
};

// USA: SendHTTPBytes_ov031_022414cc
extern "C" ARM int SendHTTPBytes_ov031_022414cc(struct Struct_ov031_022414cc *request, int socket, int bytes, int length, int flags) {
	int sentSize = SendSocketDataWithFlags_ov031_02207380(socket, bytes, length, flags);
	if (sentSize >= 0) {
		return sentSize;
	}
	if (request->isCancelled_4_ != 0) {
		return 0xfffffc16;
	}
	if (sentSize == ~0x37) {
		return 0;
	}
	return ~0x3e8;
}
