#include <globaldefs.h>
#include "NitroSDK/Filesystem/FSInnerDefs.h"
#include "NitroSDK/Interrupts.h"

#define BACKUP_MIDDLEWARE ((const void*)0x02000bc4)
#define CARD_STAT_BUSY 0x4
#define CARD_RESULT_SUCCESS 0

typedef void (*Type_020d05ec)(void* arg);

extern "C" void ReferenceLibraryTag_02000b9c(const void* arg0);
extern "C" void func_020d03fc(CardReadManager* arg0);

// USA: StartSaveMemoryRequest_020d05ec
extern "C" ARM int StartSaveMemoryRequest_020d05ec(unsigned long source, unsigned long destination, unsigned long length, Type_020d05ec completionCallback,
    void* callbackArgument, int arg5, int request, int maxAttemptCount, int transferMode)
{
    CardReadManager* const cardReadManager = &data_021118e0;
    ReferenceLibraryTag_02000b9c(BACKUP_MIDDLEWARE);
    {
        const int var1 = DisableIRQInterrupts();
        if (cardReadManager->flags & CARD_STAT_BUSY)
            do
                BlockCurrentContext(&cardReadManager->ongoingReadBlock);
            while (cardReadManager->flags & CARD_STAT_BUSY);
        cardReadManager->flags |= CARD_STAT_BUSY;
        cardReadManager->onComplete = (CardReadManager::CompletionCallback)completionCallback;
        cardReadManager->handle = (NitroHandle*)callbackArgument;
        SetIRQInterruptState(var1);
    }
    cardReadManager->cartridgeReadOffset = source;
    cardReadManager->writeDst = (unsigned char*)destination;
    cardReadManager->writeLength = length;
    cardReadManager->unknown_2c[0] = request;
    cardReadManager->unknown_2c[1] = maxAttemptCount;
    cardReadManager->unknown_2c[2] = transferMode;
    if (arg5)
    {
        SendTaskToReadContext(func_020d03fc);
        return true;
    }
    data_021118e0.currentTaskExecutionContext = gContextScheduler_02111304.activeContext;
    func_020d03fc(cardReadManager);
    return cardReadManager->pSharedData->unknown_0 == CARD_RESULT_SUCCESS;
}
