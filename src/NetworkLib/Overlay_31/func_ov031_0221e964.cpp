#include <globaldefs.h>
#include "NitroSDK/Timing.h"

struct Struct_ov031_0221e964_3 { unsigned char unknown_0_[0xc0]; };
struct Struct_ov031_0221e964 { unsigned char unknown_0_[0x54]; };
struct Struct_ov031_0221e964_2 { int accessPointCount_0_; Struct_ov031_0221e964 accessPoints_4_[1]; };
struct Struct_ov031_0224f4c0_3 {
    void* (*pAllocate_0_)(unsigned int);
    unsigned char unknown_4_[8];
    void (*pFree_c_)(void*);
};
struct Struct_ov031_0224f4e0;
extern Struct_ov031_0224f4c0_3 gAOSSAllocatorProcs_ov031_0224f4c0;
extern Struct_ov031_0224f4e0 gAOSSWirelessEvents_ov031_0224f4e0;
extern "C" int StartAOSSAccessPointSearch_ov031_0221f02c(int, int, int, unsigned int);
extern "C" ARM int DequeueValue_020c7ea0(Struct_ov031_0224f4e0*, int*, int);
extern "C" int CopyFoundAccessPoints_ov031_0221efe8(Struct_ov031_0221e964_3*, int);
extern "C" int RequestAOSSAccessPointSearchStop_ov031_0221f11c();
extern "C" void ConvertAccessPointDescription_ov031_0221e6e8(Struct_ov031_0221e964_3*, Struct_ov031_0221e964*);
extern "C" void func_ov031_0221e7bc(ProcessorContext**);

// USA: RunAOSSAccessPointSearch_ov031_0221e964
extern "C" THUMB int RunAOSSAccessPointSearch_ov031_0221e964(Struct_ov031_0221e964_2** outSearchResults) {
    int result = -1;
    int isWaiting = 1;
    int isStopRequested = 0;
    int foundAccessPointCount = 0;
    int searchReportCount = 0;
    if (!gAOSSAllocatorProcs_ov031_0224f4c0.pAllocate_0_ || !gAOSSAllocatorProcs_ov031_0224f4c0.pFree_c_) return -1;
    Struct_ov031_0221e964_3* description = (Struct_ov031_0221e964_3*)gAOSSAllocatorProcs_ov031_0224f4c0.pAllocate_0_(0x3000);
    if (!description) return -1;
    void* descriptionBuffer = description;
    if (!StartAOSSAccessPointSearch_ov031_0221f02c(0, 0, 0, 0x30bffe)) goto release;
    {
        Alarm searchTimeoutAlarm;
        int event;
        ZeroInitializeAlarm(&searchTimeoutAlarm);
        SetTimeout(&searchTimeoutAlarm, 0x003fec42ULL, func_ov031_0221e7bc, (ProcessorContext**)19);
        do {
            DequeueValue_020c7ea0(&gAOSSWirelessEvents_ov031_0224f4e0, &event, 1);
            switch (event) {
            case 19:
                if (!isStopRequested) {
                    if (searchReportCount) foundAccessPointCount = CopyFoundAccessPoints_ov031_0221efe8(description, 64);
                    if (!RequestAOSSAccessPointSearchStop_ov031_0221f11c()) goto cancel;
                    isStopRequested = 1;
                }
                break;
            case 5:
                if (!isStopRequested) {
                    if (searchReportCount < 8) ++searchReportCount;
                    else {
                        foundAccessPointCount = CopyFoundAccessPoints_ov031_0221efe8(description, 64);
                        if (!RequestAOSSAccessPointSearchStop_ov031_0221f11c()) goto cancel;
                        isStopRequested = 1;
                    }
                }
                break;
            case 10:
                isWaiting = 0;
                result = 0;
                break;
            case 4:
            case 8:
            case 18:
                break;
            case 0: case 1: case 2: case 3:
            case 6: case 7: case 9:
            case 11: case 12: case 13: case 14: case 15: case 16: case 17:
            default:
                goto cancel;
            }
        } while (isWaiting);
        {
            void* resultsBlock;
            if (foundAccessPointCount) {
                resultsBlock = gAOSSAllocatorProcs_ov031_0224f4c0.pAllocate_0_((foundAccessPointCount - 1) * 0x54 + 0x58);
                if (!resultsBlock) goto cancel;
            } else {
                resultsBlock = gAOSSAllocatorProcs_ov031_0224f4c0.pAllocate_0_(0x58);
                if (!resultsBlock) goto cancel;
            }
            Struct_ov031_0221e964_2* searchResults = (Struct_ov031_0221e964_2*)resultsBlock;
            *outSearchResults = searchResults;
            searchResults->accessPointCount_0_ = foundAccessPointCount;
            int accessPointIndex = 0;
            if (foundAccessPointCount > 0) {
            Struct_ov031_0221e964* accessPoint = searchResults->accessPoints_4_;
            do {
                ConvertAccessPointDescription_ov031_0221e6e8(description, accessPoint);
                ++accessPointIndex;
                ++description;
                ++accessPoint;
            } while (accessPointIndex < foundAccessPointCount);
            }
        }
cancel:
        CancelAlarm(&searchTimeoutAlarm);
        while (DequeueValue_020c7ea0(&gAOSSWirelessEvents_ov031_0224f4e0, &event, 0) == 1) {}
    }
release:
    gAOSSAllocatorProcs_ov031_0224f4c0.pFree_c_(descriptionBuffer);
    return result;
}
