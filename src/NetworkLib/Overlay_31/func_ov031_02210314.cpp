#include <globaldefs.h>

struct Struct_ov031_02210314 {
	char unknown_0_[0xa0c];
	int pMessageHandler_a0c_;
};

extern Struct_ov031_02210314* gDataTransferConnection_ov031_0224e588;

// USA: SetDataTransferMessageHandler_ov031_02210314
extern "C" ARM void SetDataTransferMessageHandler_ov031_02210314(int messageHandler) {
	Struct_ov031_02210314* connection = gDataTransferConnection_ov031_0224e588;
	if (connection != NULL) {
		connection->pMessageHandler_a0c_ = messageHandler;
	}
}
