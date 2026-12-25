#include <globaldefs.h>

extern "C" void SetDataTransferError_ov031_02211864(int errorKind, int errorCode);
extern "C" void func_ov031_0221038c(int arg0);
extern void* gDataTransferConnection_ov031_0224e588;

// USA: AbortDataTransferConnection_ov031_02210358
extern "C" ARM void AbortDataTransferConnection_ov031_02210358(int errorKind, int errorCode) {
	void* connection = gDataTransferConnection_ov031_0224e588;
	if (connection != NULL) {
		if (*(int*)((char*)connection + 4) == 2) return;
	}
	SetDataTransferError_ov031_02211864(errorKind, errorCode);
	func_ov031_0221038c(2);
}
