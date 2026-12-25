#include <globaldefs.h>
#include <Combat/Overlay31EntryLookup.h>
#include <NitroSDK/Graphics3D/Internal.h>

#if defined(jpn)
#define func_020ca408 func_020cbed4
#endif


extern "C" int SetFoundAccessPointListLocked_ov031_0220eb88(int);
extern "C" int GetFoundAccessPointCount_ov031_0220eb30(void);

// USA: CopyFoundAccessPoints_ov031_0221efe8
extern "C" THUMB int CopyFoundAccessPoints_ov031_0221efe8(unsigned char* accessPoints, int copyLimit) {
    SetFoundAccessPointListLocked_ov031_0220eb88(1);
    int foundAccessPointCount = GetFoundAccessPointCount_ov031_0220eb30();
    if (foundAccessPointCount > 0) {
        int accessPointIndex = 0;
        if (accessPointIndex < foundAccessPointCount) do {
            if (accessPointIndex >= copyLimit) break;
            func_020ca408(GetFoundAccessPointDescription_ov031_0220ec04((unsigned short)accessPointIndex), accessPoints, 0xc0);
            ++accessPointIndex;
            accessPoints += 0xc0;
        } while (accessPointIndex < foundAccessPointCount);
    }
    SetFoundAccessPointListLocked_ov031_0220eb88(0);
    return foundAccessPointCount;
}
