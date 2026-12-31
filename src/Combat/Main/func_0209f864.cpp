#include <globaldefs.h>
#include "std_library_functions.h"

// USA: FilterDefeatRecordsByTreasureMapBoss_0209f864
extern "C" ARM void FilterDefeatRecordsByTreasureMapBoss_0209f864(char* script, int isNarrowingMatches) {
    int recordSize = 0x40;
    if (isNarrowingMatches == 0) {
        int defeatRecordCount;
        int i;
        *(int*)(script + 0x98) = 0;
        defeatRecordCount = *(unsigned char*)(*(char**)(script + 4) + 0x8e07);
        for (i = 0; i < defeatRecordCount; i++) {
            char* record = *(char**)(script + 4) + 0x5c60 + i * recordSize;
            if (record != 0 && (*(unsigned char*)(record + 0x25) != 0 || *(unsigned char*)(record + 0x26) != 0)) {
                int matchIndex = *(int*)(script + 0x98);
                *(int*)(script + 0x98) += 1;
                memcpy(script + 0x9c + matchIndex * recordSize, record, recordSize);
            }
        }
        return;
    }
    *(int*)(script + 0x49c) = 0;
    memset(script + 0x4a0, 0, 0x400);
    {
        char* matchingRecords = script + 0x9c;
        int i;
        for (i = 0; i < *(int*)(script + 0x98); i++) {
            char* matchingRecord = matchingRecords + i * recordSize;
            if (*(unsigned char*)(matchingRecord + 0x25) != 0 || *(unsigned char*)(matchingRecord + 0x26) != 0) {
                int keptIndex = *(int*)(script + 0x49c);
                int keptRecordCount = *(int*)(matchingRecords + 0x400);
                *(int*)(matchingRecords + 0x400) = keptRecordCount + 1;
                memcpy(script + 0x4a0 + keptIndex * recordSize, matchingRecord, recordSize);
            }
        }
    }
    *(int*)(script + 0x98) = *(int*)(script + 0x49c);
    memcpy(script + 0x9c, script + 0x4a0, 0x400);
}
