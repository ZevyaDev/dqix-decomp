#include <globaldefs.h>

struct Struct_ov031_022407e4;
extern "C" int IsHTTPResponseBufferFull_ov031_022407e4(struct Struct_ov031_022407e4* response, unsigned int receivedLength);
extern "C" int ReceiveHTTPBytes_ov031_02241480(void*, int, int, int, int);

struct Struct_ov031_02240820 { unsigned char unknown_0_[0xc]; int bufferSize_c_; unsigned char unknown_10_[8]; int pBuffer_18_; };
struct Struct_ov031_02240820_2 { unsigned char unknown_0_[0x30]; struct Struct_ov031_02240820* pResponse_30_; };

// USA: ReceiveHTTPBodyUpToLength_ov031_02240820
extern "C" ARM int ReceiveHTTPBodyUpToLength_ov031_02240820(struct Struct_ov031_02240820_2* request, int socket, int receivedLength, int remainingLength, int flags) {
	struct Struct_ov031_02240820* response = request->pResponse_30_;
	if (IsHTTPResponseBufferFull_ov031_022407e4((struct Struct_ov031_022407e4*)response, receivedLength)) {
		return -1003;
	}
	int bufferSize = response->bufferSize_c_ - receivedLength;
	if (remainingLength <= bufferSize) bufferSize = remainingLength;
	return ReceiveHTTPBytes_ov031_02241480(request, socket, response->pBuffer_18_ + receivedLength, bufferSize, flags);
}
