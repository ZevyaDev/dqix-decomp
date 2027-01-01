#include <globaldefs.h>

struct Struct_ov031_02210780 {
	int unknown_0_;
	int request_4_;
	char unknown_8_[0x34 - 8];
	volatile int accountRequestState_34_;
};

extern void* volatile gDataTransferConnection_ov031_0224e588;

extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" void EndDataTransferConnectRequest_ov031_022103f8(void* state);
extern "C" int StartAccountRequest_ov031_022125c8(void);
extern "C" int UpdateAccountRequest_ov031_0221268c(void);
extern "C" int CancelAccountRequest_ov031_02212784(void);
void SleepCurrentContext(unsigned int ms);

// USA: RequestDataTransferAccount_ov031_02210780
extern "C" ARM void RequestDataTransferAccount_ov031_02210780(void) {
	{
		Struct_ov031_02210780* checkedConnection = (Struct_ov031_02210780*)gDataTransferConnection_ov031_0224e588;
		if (checkedConnection->request_4_ == 1 && checkedConnection->accountRequestState_34_ == 3) {
			SetDataTransferConnectionState_ov031_022103dc((void*)3);
			return;
		}
	}

	if (!StartAccountRequest_ov031_022125c8()) return;

	Struct_ov031_02210780* connection;
	while ((connection = (Struct_ov031_02210780*)gDataTransferConnection_ov031_0224e588)->accountRequestState_34_ != 3 && connection->accountRequestState_34_ != 5 && connection->accountRequestState_34_ != 4) {
		int requestState = UpdateAccountRequest_ov031_0221268c();
		connection = (Struct_ov031_02210780*)gDataTransferConnection_ov031_0224e588;
		connection->accountRequestState_34_ = requestState;
		connection = (Struct_ov031_02210780*)gDataTransferConnection_ov031_0224e588;
		switch (connection->accountRequestState_34_) {
		case 1:
		case 2:
			SleepCurrentContext(0x64);
			connection = (Struct_ov031_02210780*)gDataTransferConnection_ov031_0224e588;
			if (connection->request_4_ == 2) {
				CancelAccountRequest_ov031_02212784();
			}
			break;
		case 0:
		case 3:
		case 4:
		case 5:
			if (connection->accountRequestState_34_ == 3 && connection->request_4_ == 1) {
				SetDataTransferConnectionState_ov031_022103dc((void*)3);
			} else {
				EndDataTransferConnectRequest_ov031_022103f8((void*)1);
				connection = (Struct_ov031_02210780*)gDataTransferConnection_ov031_0224e588;
				connection->accountRequestState_34_;
			}
			break;
		}
	}
}
