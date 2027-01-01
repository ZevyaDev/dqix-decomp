#include <globaldefs.h>
#include "std_library_functions.h"
#include "NitroSDK/Memory.h"

struct Struct_ov004_0216950c { unsigned char unknown_0_[0x14]; };

// USA: ClearPalRecord_ov004_021695fc
extern "C" ARM void ClearPalRecord_ov004_021695fc(struct Struct_ov004_0216950c* palRecord) {
    unsigned char* palRecordBytes = (unsigned char*)palRecord;
    VectorizedMemset(palRecordBytes, 0, 6);
    memset(palRecordBytes + 6, 0, 0xb);
    unsigned short* sharedTimeHoursAndIsInUse = (unsigned short*)(palRecordBytes + 0x12);
    *sharedTimeHoursAndIsInUse = *sharedTimeHoursAndIsInUse & -0x4000;
    palRecordBytes[0x11] = 0;
    *sharedTimeHoursAndIsInUse = *sharedTimeHoursAndIsInUse & ~0x4000;
    VectorizedMemset(palRecordBytes + 0x14, 0, 0x18);
}
