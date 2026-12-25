#include <globaldefs.h>

extern void* data_ov031_0224e588;

// USA: SetDataTransferConnectionState_ov031_022103dc
extern "C" ARM void SetDataTransferConnectionState_ov031_022103dc(void* state) {
	void* volatile* connection = (void* volatile*)data_ov031_0224e588;
	if (connection != NULL) {
		(void)*connection;
		*connection = state;
	}
}
