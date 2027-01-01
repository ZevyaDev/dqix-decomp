#include <globaldefs.h>

struct Struct_ov031_0221087c {
	int unknown_0_;
	int request_4_;
	char unknown_8_[0x40 - 8];
	volatile int serviceHostRequestState_40_;
};

extern void* volatile gDataTransferConnection_ov031_0224e588;

extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" void EndDataTransferConnectRequest_ov031_022103f8(void* state);
extern "C" int UpdateServiceHostRequest_ov031_02212598(void);
extern "C" int CancelServiceHostRequest_ov031_022125bc(void);
extern "C" int StartServiceHostRequest_ov031_02212524(char* serviceCode, void* serviceInfo);
void SleepCurrentContext(unsigned int ms);

// USA: RequestDataTransferServiceHost_ov031_0221087c
extern "C" ARM void RequestDataTransferServiceHost_ov031_0221087c(void) {
	{
		Struct_ov031_0221087c* checkedConnection = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		if (checkedConnection->request_4_ == 1 && checkedConnection->serviceHostRequestState_40_ == 3) {
			SetDataTransferConnectionState_ov031_022103dc((void*)4);
			return;
		}
	}

	{
		Struct_ov031_0221087c* requestingConnection = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		if (!StartServiceHostRequest_ov031_02212524((char*)requestingConnection + 0x38, (char*)requestingConnection + 0x44)) return;
	}

	Struct_ov031_0221087c* connection;
	while ((connection = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588)->serviceHostRequestState_40_ != 3 && connection->serviceHostRequestState_40_ != 5 && connection->serviceHostRequestState_40_ != 4) {
		int requestState = UpdateServiceHostRequest_ov031_02212598();
		connection = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		connection->serviceHostRequestState_40_ = requestState;
		connection = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
		switch (connection->serviceHostRequestState_40_) {
		case 1:
		case 2:
			SleepCurrentContext(0x64);
			connection = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
			if (connection->request_4_ == 2) {
				CancelServiceHostRequest_ov031_022125bc();
			}
			break;
		case 0:
		case 3:
		case 4:
		case 5:
			if (connection->serviceHostRequestState_40_ == 3 && connection->request_4_ == 1) {
				SetDataTransferConnectionState_ov031_022103dc((void*)4);
			} else {
				EndDataTransferConnectRequest_ov031_022103f8((void*)1);
				connection = (Struct_ov031_0221087c*)gDataTransferConnection_ov031_0224e588;
				connection->serviceHostRequestState_40_;
			}
			break;
		}
	}
}
