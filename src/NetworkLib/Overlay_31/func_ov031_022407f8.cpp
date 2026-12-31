#include <globaldefs.h>

struct Struct_ov031_022407f8_2 { unsigned char unknown_0_[0xc]; int bufferSize_c_; unsigned char unknown_10_[8]; int pBuffer_18_; };
struct Struct_ov031_022407f8 { unsigned char unknown_0_[0x30]; struct Struct_ov031_022407f8_2* pResponse_30_; };

extern "C" int ReceiveHTTPBytes_ov031_02241480(void*, int, int, int, int);

// USA: func_ov031_022407f8
extern "C" ARM int func_ov031_022407f8(struct Struct_ov031_022407f8* arg0, int arg1, int arg2, int arg3) {
	struct Struct_ov031_022407f8_2* var0 = arg0->pResponse_30_;
	return ReceiveHTTPBytes_ov031_02241480(arg0, arg1, var0->pBuffer_18_ + arg2, var0->bufferSize_c_ - arg2, arg3);
}
