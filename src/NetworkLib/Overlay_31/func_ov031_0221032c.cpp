#include <globaldefs.h>

extern "C" int IsDataTransferConnected_ov031_02210ef8(void);
extern "C" int SendDataTransferMessageBytes_ov031_0221042c(int message);

// USA: SendDataTransferMessageIfConnected_ov031_0221032c
extern "C" ARM int SendDataTransferMessageIfConnected_ov031_0221032c(int message) {
	int sendResult = -0x38;
	if (IsDataTransferConnected_ov031_02210ef8()) {
		sendResult = SendDataTransferMessageBytes_ov031_0221042c(message);
	}
	return sendResult;
}
