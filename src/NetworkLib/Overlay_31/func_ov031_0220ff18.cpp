#include <globaldefs.h>

extern "C" int func_ov031_0221032c(void* arg0);

// USA: SendDataTransferMessage_ov031_0220ff18
extern "C" ARM int SendDataTransferMessage_ov031_0220ff18(void* message) {
	int messageSize = *(int*)message;
	return messageSize == func_ov031_0221032c(message);
}
