#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern void* gDataTransferConnection_ov031_0224e588;

extern "C" void SetDataTransferConnectionRequest_ov031_0221038c(int request);
void UnblockContexts(struct BlockedContextList* list);
extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" int ReceiveDataTransferMessage_ov031_022104e4(void* buffer);

// USA: RunDataTransferMessageLoop_ov031_02210e20
extern "C" ARM void RunDataTransferMessageLoop_ov031_02210e20(void) {
    char buffer[0x414];

    SetDataTransferConnectionRequest_ov031_0221038c(0);
    UnblockContexts((struct BlockedContextList*)((char*)gDataTransferConnection_ov031_0224e588 + 0x204 + 0x800));

    int socket = *(volatile int*)((char*)gDataTransferConnection_ov031_0224e588 + 0x1b8);
    int connectionState = *(volatile int*)gDataTransferConnection_ov031_0224e588;
    (void)socket;
    if (connectionState != 7) return;

Loop:
    if (*(int*)((char*)gDataTransferConnection_ov031_0224e588 + 4) == 2) {
        SetDataTransferConnectionState_ov031_022103dc((void*)5);
        return;
    }
    {
        unsigned int receivedLength = (unsigned int)ReceiveDataTransferMessage_ov031_022104e4(buffer);
        void (*messageHandler)(int, void*) = *(void(**)(int, void*))((char*)gDataTransferConnection_ov031_0224e588 + 0xa0c);
        if (messageHandler != NULL) {
            messageHandler(receivedLength, buffer);
        }
        if (receivedLength < 4 || (int)receivedLength != *(int*)buffer) {
            SetDataTransferConnectionState_ov031_022103dc((void*)5);
            return;
        }
    }
    if (*(int*)gDataTransferConnection_ov031_0224e588 == 7) goto Loop;
}
