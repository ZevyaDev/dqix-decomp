#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void SaveAndDisableVCounterInterrupt_020d8654(void);
extern "C" int GetLocalWirelessLinkState_0202d6a8(void);
extern "C" int ExchangeWirelessRecords_0202dcd4(int sendData);
extern "C" int GetSharedWirelessRecord_0202dcb4(int consoleIndex);
extern "C" void RestoreVCounterInterrupt_020d8694(void);

// USA: ExchangeLocalWirelessPlayerRecords_0202bf40
extern "C" ARM void ExchangeLocalWirelessPlayerRecords_0202bf40(void* wireless) {
    SaveAndDisableVCounterInterrupt_020d8654();
    if (GetLocalWirelessLinkState_0202d6a8() == 5) {
        if (ExchangeWirelessRecords_0202dcd4((int)((char*)wireless + 0x7c0))) {
            char* playerRecords = (char*)wireless + 0xbc0;
            for (unsigned short i = 0; i < 4; i++) {
                int receivedRecord = GetSharedWirelessRecord_0202dcb4(i);
                int recordOffset = i * 0x74;
                if (receivedRecord != 0) {
                    VectorizedInvertedMemcpy((void*)receivedRecord, playerRecords + recordOffset, 0x74);
                    *(int*)((char*)wireless + i * 4 + 0xfc4) = 1;
                } else {
                    *(unsigned short*)(playerRecords + recordOffset) &= ~0x18;
                    *(int*)((char*)wireless + i * 4 + 0xfc4) = 0;
                }
            }
            *(int*)((char*)wireless + 0xfc0) = 0;
        } else {
            for (unsigned short i = 0; i < 4; i++) *(int*)((char*)wireless + i * 4 + 0xfc4) = 0;
            *(int*)((char*)wireless + 0xfc0) = 1;
        }
    } else {
        for (unsigned short i = 0; i < 4; i++) *(int*)((char*)wireless + i * 4 + 0xfc4) = 0;
        *(int*)((char*)wireless + 0xfc0) = 0;
    }
    RestoreVCounterInterrupt_020d8694();
}
