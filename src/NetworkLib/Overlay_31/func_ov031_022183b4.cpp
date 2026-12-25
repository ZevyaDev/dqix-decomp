#include <globaldefs.h>

extern "C" void* VectorizedMemset(void* arg0, int arg1, int arg2);

struct Struct_ov031_022183b4;
extern "C" void func_ov031_02218f18(void* arg0, Struct_ov031_022183b4* arg1, int arg2);
extern "C" void func_ov031_022187fc(int arg0, void* arg1);

extern int gHTTPReceiveBufferFreeDebugLabel_ov031_02249e2c;
extern int gHTTPSendBufferFreeDebugLabel_ov031_02249e44;

typedef void (*Type_ov031_022183b4)(void*, int, int);

// USA: ReleaseHTTPRequest_ov031_022183b4
extern "C" ARM void ReleaseHTTPRequest_ov031_022183b4(void* request) {
	char* requestBytes = (char*)request;
	Type_ov031_022183b4 release = *(Type_ov031_022183b4*)(requestBytes + 0x1014);
	if (request == 0) return;

	func_ov031_02218f18(requestBytes, (Struct_ov031_022183b4*)(requestBytes + 0x1a38), 0x20);
	func_ov031_022187fc((int)requestBytes, requestBytes + 0x1a08);
	func_ov031_022187fc((int)requestBytes, requestBytes + 0x19f8);

	int receiveBuffer = *(int*)(requestBytes + 0x19cc);
	if (receiveBuffer != 0) {
		release(&gHTTPReceiveBufferFreeDebugLabel_ov031_02249e2c, receiveBuffer, 0);
		*(int*)(requestBytes + 0x19cc) = 0;
	}

	int sendBuffer = *(int*)(requestBytes + 0x19d0);
	if (sendBuffer != 0) {
		release(&gHTTPSendBufferFreeDebugLabel_ov031_02249e44, sendBuffer, 0);
		*(int*)(requestBytes + 0x19d0) = 0;
	}

	VectorizedMemset(requestBytes, 0, 0x1c14);
}
