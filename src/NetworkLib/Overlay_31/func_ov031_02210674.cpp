#include <globaldefs.h>

struct Struct_ov031_02210674 { volatile int unknown_0_; };

extern void* gDataTransferConnection_ov031_0224e588;

extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" void HandleDataTransferConnectionRequest_ov031_02210720(void);
extern "C" void RequestDataTransferAccount_ov031_02210780(void);
extern "C" void RequestDataTransferServiceHost_ov031_0221087c(void);
extern "C" void ConnectToDataTransferServer_ov031_02210988(void);
extern "C" void CloseDataTransferSocket_ov031_02210b4c(void);
extern "C" void LogInToDataTransferServer_ov031_02210bec(void);
extern "C" void RunDataTransferMessageLoop_ov031_02210e20(void);

// USA: func_ov031_02210674
extern "C" ARM void func_ov031_02210674(void) {
	if (gDataTransferConnection_ov031_0224e588 == NULL) return;
	SetDataTransferConnectionState_ov031_022103dc((void*)1);
	Struct_ov031_02210674* var0 = (Struct_ov031_02210674*)gDataTransferConnection_ov031_0224e588;
	if (var0->unknown_0_ == 0) return;
	do {
		switch (var0->unknown_0_) {
		case 1: HandleDataTransferConnectionRequest_ov031_02210720(); break;
		case 2: RequestDataTransferAccount_ov031_02210780(); break;
		case 3: RequestDataTransferServiceHost_ov031_0221087c(); break;
		case 4: ConnectToDataTransferServer_ov031_02210988(); break;
		case 5: CloseDataTransferSocket_ov031_02210b4c(); break;
		case 6: LogInToDataTransferServer_ov031_02210bec(); break;
		case 7: RunDataTransferMessageLoop_ov031_02210e20(); break;
		}
		var0 = (Struct_ov031_02210674*)gDataTransferConnection_ov031_0224e588;
	} while (var0->unknown_0_ != 0);
}
