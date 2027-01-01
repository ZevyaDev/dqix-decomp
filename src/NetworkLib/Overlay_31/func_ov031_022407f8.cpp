#include <globaldefs.h>

struct Struct_ov031_022407f8_2 { unsigned char unknown_0_[0xc]; int bufferSize_c_; unsigned char unknown_10_[8]; int pBuffer_18_; };
struct Struct_ov031_022407f8 { unsigned char unknown_0_[0x30]; struct Struct_ov031_022407f8_2* pResponse_30_; };

extern "C" int ReceiveHTTPBytes_ov031_02241480(void*, int, int, int, int);

// USA: ReceiveHTTPBodyUpToBufferEnd_ov031_022407f8
extern "C" ARM int ReceiveHTTPBodyUpToBufferEnd_ov031_022407f8(struct Struct_ov031_022407f8* request, int socket, int receivedLength, int flags) {
	struct Struct_ov031_022407f8_2* response = request->pResponse_30_;
	return ReceiveHTTPBytes_ov031_02241480(request, socket, response->pBuffer_18_ + receivedLength, response->bufferSize_c_ - receivedLength, flags);
}
