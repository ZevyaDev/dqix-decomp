#include <globaldefs.h>
#include "NitroSDK/Filesystem/CardReadManager.h"
#include "NitroSDK/IPC.h"
#include "NitroSDK/Cache.h"
#include "NitroSDK/Interrupts.h"

#define READ_MANAGER_FLAG_INIT_REQUEST_SENT 1
#define IPC_COMMAND_CARD 11
#define CARD_REQUEST_INIT 0
#define CARD_RESULT_SUCCESS 0
#define CARD_RESULT_TIMEOUT 4

extern "C" void BusyWait_020c976c(unsigned long cycles);

static inline void inline_020d0fc4(unsigned long arg0)
{
    while (SendCommandToArm7(IPC_COMMAND_CARD, arg0, true) < 0)
    {
    }
}

// USA: SendCardRequest_020d0fc4
extern "C" ARM int SendCardRequest_020d0fc4(CardReadManager* cardReadManager, int request, int maxAttemptCount)
{
    if (!(cardReadManager->flags & (1 << READ_MANAGER_FLAG_INIT_REQUEST_SENT)))
    {
        cardReadManager->flags |= 1 << READ_MANAGER_FLAG_INIT_REQUEST_SENT;
        while (!IsIPCCommandHandlerRegistered(IPC_COMMAND_CARD, IPCSide_Arm7))
        {
            BusyWait_020c976c(100);
        }
        SendCardRequest_020d0fc4(cardReadManager, CARD_REQUEST_INIT, 1);
    }

    CleanInvalidateCacheRange((const void*)(cardReadManager->pSharedData), sizeof(Arm7CardReadData));
    DrainWriteBuffer();

    do
    {
        cardReadManager->unknown_4 = request;
        cardReadManager->flags |= 1 << READ_MANAGER_FLAG_AWAITING_ARM7_ACTION;
        inline_020d0fc4(request);

        switch (request)
        {
        case CARD_REQUEST_INIT:
            inline_020d0fc4((unsigned long)cardReadManager->pSharedData);
            break;
        }

        {
            int var0 = DisableIRQInterrupts();
            while (cardReadManager->flags & (1 << READ_MANAGER_FLAG_AWAITING_ARM7_ACTION))
            {
                BlockCurrentContext(NULL);
            }
            SetIRQInterruptState(var0);
        }
        InvalidateDataCacheRange(cardReadManager->pSharedData, sizeof(Arm7CardReadData));
    } while (cardReadManager->pSharedData->unknown_0 == CARD_RESULT_TIMEOUT && --maxAttemptCount > 0);

    return cardReadManager->pSharedData->unknown_0 == CARD_RESULT_SUCCESS;
}
