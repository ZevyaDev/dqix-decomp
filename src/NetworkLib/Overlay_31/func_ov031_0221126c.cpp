#include <globaldefs.h>

extern "C" int StopDataTransferWorker_ov031_0220f4bc(void);
extern "C" int StopDataTransferConnection_ov031_022101e0(void);
extern "C" int GetDataTransferSessionSize_ov031_02211410(void);
extern "C" void FreeNetworkMemory_ov031_02211b98(int allocationLabel, void* block, int arg2);

struct Struct_ov031_0221126c {
	int state_0_;
};

extern Struct_ov031_0221126c* gDataTransferSession_ov031_0224e590;

// USA: AdvanceDataTransferSessionClosing_ov031_0221126c
extern "C" ARM int AdvanceDataTransferSessionClosing_ov031_0221126c(void) {
	int isClosed = 1;
	Struct_ov031_0221126c* session = gDataTransferSession_ov031_0224e590;
	if (session == NULL) return isClosed;
	session->state_0_ = 3;
	if (!StopDataTransferWorker_ov031_0220f4bc()) isClosed = 0;
	if (!StopDataTransferConnection_ov031_022101e0()) isClosed = 0;
	if (isClosed) {
		int sessionSize = GetDataTransferSessionSize_ov031_02211410();
		FreeNetworkMemory_ov031_02211b98(0x53574300, gDataTransferSession_ov031_0224e590, sessionSize);
		gDataTransferSession_ov031_0224e590 = NULL;
	}
	return isClosed;
}
