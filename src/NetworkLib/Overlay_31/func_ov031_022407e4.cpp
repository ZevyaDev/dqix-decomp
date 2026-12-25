#include <globaldefs.h>

struct Struct_ov031_022407e4 { unsigned char unknown_0_[0xc]; unsigned int bufferSize_c_; };

// USA: IsHTTPResponseBufferFull_ov031_022407e4
extern "C" ARM int IsHTTPResponseBufferFull_ov031_022407e4(struct Struct_ov031_022407e4* response, unsigned int receivedLength) {
	return response->bufferSize_c_ <= receivedLength;
}
