#include <globaldefs.h>

extern "C" int SendDataTransferMessageIfConnected_ov031_0221032c(void* message);

// USA: SendDataTransferMessage_ov031_0220ff18
extern "C" ARM int SendDataTransferMessage_ov031_0220ff18(void* message) {
	int messageSize = *(int*)message;
	return messageSize == SendDataTransferMessageIfConnected_ov031_0221032c(message);
}
