#include <globaldefs.h>
#include "NitroSDK/Filesystem/OverlayFSManagement.h"

struct Struct_01ffd34c;
struct Mutex;
void ZeroInitializeMutex(Mutex*);
extern "C" void ResetLoadedOverlayIds_020a18d4(char* overlayIds);

extern struct Struct_01ffd34c gLoadedOverlaysMutex_01ffd34c;
extern unsigned char gIsOverlayMutexEnabled_01ffd344;
extern unsigned char gIsOverlayLoadingOrUnloading_01ffd340;
extern char gLoadedOverlayIds_01ffd364[8][6];
extern struct OverlayMetadata gOverlayMetadataTable_01ffd394[35];
extern int gOverlaySlotSetIndex_01ffd348;

// USA: InitializeOverlayManagement_020a1838
extern "C" ARM void InitializeOverlayManagement_020a1838(void) {
    unsigned int i;
    unsigned int idx;

    ZeroInitializeMutex((Mutex*)&gLoadedOverlaysMutex_01ffd34c);
    gIsOverlayMutexEnabled_01ffd344 = 1;
    gIsOverlayLoadingOrUnloading_01ffd340 = 0;

    for (i = 0; i < 8; i++) {
        ResetLoadedOverlayIds_020a18d4(gLoadedOverlayIds_01ffd364[i]);
    }

    for (idx = 0; idx < 0x23; idx++) {
        LoadOverlayMetadata(&gOverlayMetadataTable_01ffd394[idx], false, idx);
    }

    gOverlaySlotSetIndex_01ffd348 = 0;
}
