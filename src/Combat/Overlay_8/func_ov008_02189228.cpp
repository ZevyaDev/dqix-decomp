#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

// USA: ClearPalRecord_ov008_02189228
extern "C" ARM void ClearPalRecord_ov008_02189228(void* palRecord) {
    char* palRecordBytes = (char*)palRecord;
    VectorizedMemset(palRecordBytes, 0, 6);
    memset(palRecordBytes + 6, 0, 0xb);
    unsigned short* sharedTimeHoursAndIsInUse = (unsigned short*)(palRecordBytes + 0x12);
    *sharedTimeHoursAndIsInUse &= ~0x3FFF;
    palRecordBytes[0x11] = 0;
    *sharedTimeHoursAndIsInUse &= ~0x4000;
    VectorizedMemset(palRecordBytes + 0x14, 0, 0x18);
}
