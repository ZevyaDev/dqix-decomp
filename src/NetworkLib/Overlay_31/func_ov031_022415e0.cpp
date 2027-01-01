#include <globaldefs.h>

struct Struct_ov031_022415e0 {
	int unknown_0_;
	int isCancelled_4_;
};

extern "C" void Memcpy_ov031_022415c8(void* destination, const void* source, unsigned int length);
extern "C" int SendHTTPBytes_ov031_022414cc(Struct_ov031_022415e0* request, int socket, void* bytes, int length, int flags);
extern char gHTTPTransferBuffer_ov031_02291a04[0x400];

// USA: AppendHTTPBytesToSendBuffer_ov031_022415e0
extern "C" ARM int AppendHTTPBytesToSendBuffer_ov031_022415e0(Struct_ov031_022415e0* request, int socket, int* bufferedLength, char* bytes, int length) {
	int remainingLength = length;
	while (remainingLength > 0) {
		if (request->isCancelled_4_ != 0) {
			return -1;
		}
		int copyLength = 0x400 - *bufferedLength;
		if (remainingLength <= copyLength) {
			copyLength = remainingLength;
		}
		Memcpy_ov031_022415c8(gHTTPTransferBuffer_ov031_02291a04 + *bufferedLength, bytes, copyLength);
		bytes += copyLength;
		*bufferedLength += copyLength;
		remainingLength -= copyLength;
		if (*bufferedLength == 0x400) {
			int sentSize = SendHTTPBytes_ov031_022414cc(request, socket, gHTTPTransferBuffer_ov031_02291a04, 0x400, 0);
			if (sentSize <= 0) {
				return sentSize;
			}
			*bufferedLength -= sentSize;
		}
	}
	return length;
}
