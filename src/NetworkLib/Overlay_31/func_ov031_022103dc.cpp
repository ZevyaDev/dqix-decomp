#include <globaldefs.h>

extern void* gDataTransferConnection_ov031_0224e588;

// USA: SetDataTransferConnectionState_ov031_022103dc
extern "C" ARM void SetDataTransferConnectionState_ov031_022103dc(void* state) {
	void* volatile* connection = (void* volatile*)gDataTransferConnection_ov031_0224e588;
	if (connection != NULL) {
		(void)*connection;
		*connection = state;
	}
}
