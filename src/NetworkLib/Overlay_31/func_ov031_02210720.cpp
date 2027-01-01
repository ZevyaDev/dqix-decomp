#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" int HasDataTransferError_ov031_02211848(void);
extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" void SetDataTransferConnectionRequest_ov031_0221038c(int request);

struct Struct_ov031_02210720 {
	int unknown_0_;
	int request_4_;
};

extern Struct_ov031_02210720* gDataTransferConnection_ov031_0224e588;

// USA: HandleDataTransferConnectionRequest_ov031_02210720
extern "C" ARM void HandleDataTransferConnectionRequest_ov031_02210720(void) {
	if (HasDataTransferError_ov031_02211848()) {
		SetDataTransferConnectionRequest_ov031_0221038c(2);
	}
	switch (gDataTransferConnection_ov031_0224e588->request_4_) {
	case 1:
		SetDataTransferConnectionState_ov031_022103dc((void*)2);
		break;
	case 2:
		SetDataTransferConnectionState_ov031_022103dc((void*)0);
		break;
	default:
		SleepCurrentContext(0x64);
		break;
	}
}
