#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0220783c {
    void* pSocket_0_;
    short eventMask_4_;
    unsigned short reportedEvents_6_;
};
extern "C" int PollSocketEvents_ov031_02206fa4(void*);

// USA: WaitForSocketEvents_ov031_0220783c
extern "C" ARM int WaitForSocketEvents_ov031_0220783c(Struct_ov031_0220783c* entries, unsigned int entryCount, long long remainingTicks) {
    bool hasTimeout = remainingTicks != -1;
    Struct_ov031_0220783c* entry;
    unsigned int i;
    int readyCount;
    do {
        entry = entries;
        i = readyCount = 0;
        if (i < entryCount) {
            do {
                int checkedEvents = entry->eventMask_4_ | 0xe0;
                int reportedEvents = checkedEvents & PollSocketEvents_ov031_02206fa4(entry->pSocket_0_);
                entry->reportedEvents_6_ = reportedEvents;
                i++;
                entry++;
                if (reportedEvents) readyCount++;
            } while (i < entryCount);
        }
        if (readyCount > 0) break;
        if (hasTimeout && remainingTicks <= 0) break;
        SleepCurrentContext(1);
        remainingTicks -= 0x20b;
    } while (true);
    return readyCount;
}
