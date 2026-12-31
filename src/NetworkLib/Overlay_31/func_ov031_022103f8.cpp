#include <globaldefs.h>

extern "C" void SetDataTransferConnectionRequest_ov031_0221038c(int request);
extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
struct BlockedContextList;
void UnblockContexts(struct BlockedContextList*);

extern void* gDataTransferConnection_ov031_0224e588;

// USA: EndDataTransferConnectRequest_ov031_022103f8
extern "C" ARM void EndDataTransferConnectRequest_ov031_022103f8(void* state) {
	SetDataTransferConnectionRequest_ov031_0221038c(0);
	SetDataTransferConnectionState_ov031_022103dc(state);
	UnblockContexts((BlockedContextList*)((char*)gDataTransferConnection_ov031_0224e588 + 0xa04));
}
