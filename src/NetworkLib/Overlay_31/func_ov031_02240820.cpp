#include <globaldefs.h>

struct Struct_ov031_022407e4;
extern "C" int IsHTTPResponseBufferFull_ov031_022407e4(struct Struct_ov031_022407e4* response, unsigned int receivedLength);
extern "C" int ReceiveHTTPBytes_ov031_02241480(void*, int, int, int, int);

struct Struct_ov031_02240820 { unsigned char unknown_0_[0xc]; int bufferSize_c_; unsigned char unknown_10_[8]; int pBuffer_18_; };
struct Struct_ov031_02240820_2 { unsigned char unknown_0_[0x30]; struct Struct_ov031_02240820* pResponse_30_; };

// USA: func_ov031_02240820
extern "C" ARM int func_ov031_02240820(struct Struct_ov031_02240820_2* arg0, int arg1, int arg2, int arg3, int arg4) {
	struct Struct_ov031_02240820* var0 = arg0->pResponse_30_;
	if (IsHTTPResponseBufferFull_ov031_022407e4((struct Struct_ov031_022407e4*)var0, arg2)) {
		return -1003;
	}
	int var1 = var0->bufferSize_c_ - arg2;
	if (arg3 <= var1) var1 = arg3;
	return ReceiveHTTPBytes_ov031_02241480(arg0, arg1, var0->pBuffer_18_ + arg2, var1, arg4);
}
