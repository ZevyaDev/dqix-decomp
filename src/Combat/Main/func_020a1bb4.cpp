#include <globaldefs.h>
#include "NitroSDK/Mutex.h"
#include "Resource/ResourceMutex.h"
#include "NitroSDK/Filesystem/OverlayFSManagement.h"

extern "C" void SleepOrCycleCurrentContext_020d9834(int milliseconds);
extern "C" void func_020cd584(OverlayMetadata* arg0);

extern volatile int data_01ffd348;
extern volatile unsigned char data_01ffd344;
extern volatile unsigned char data_01ffd340;
extern signed char data_01ffd364;
extern Mutex data_01ffd34c;
extern struct OverlayMetadata data_01ffd394[35];

struct Struct_020e8f20 {
    int slot_0_;
    int unknown_4_;
};
extern struct Struct_020e8f20 gOverlaySlotTable_020e8f20[];

// USA: UnloadOverlay_020a1bb4
extern "C" ARM int UnloadOverlay_020a1bb4(unsigned int overlayId) {
    int isUnloaded = 0;
    if (overlayId < 0x23) {
    struct Struct_020e8f20* overlaySlots;
    int slotSetIndex = data_01ffd348;
    overlaySlots = gOverlaySlotTable_020e8f20;

    if (data_01ffd344) {
        LockMutex(&data_01ffd34c);
    }
#if defined(jpn)
    volatile signed char* loadedOverlays = &data_01ffd364 + slotSetIndex * 6;
#else
    signed char* loadedOverlays = ((__typeof__(&data_01ffd364))0x01FFD364) + slotSetIndex * 6;
#endif
    int markedSlot = overlaySlots[overlayId].slot_0_;
    loadedOverlays[markedSlot] = overlayId | 0x40;
    if (data_01ffd344) {
        UnlockMutex(&data_01ffd34c);
    }

    while (data_01ffd340) {
        SleepOrCycleCurrentContext_020d9834(0);
    }

    data_01ffd340 = 1;
    LockResourceMutex();
    func_020cd584(&data_01ffd394[overlayId]);
    UnlockResourceMutex();
    data_01ffd340 = 0;

    if (data_01ffd344) {
        LockMutex(&data_01ffd34c);
    }
    int freedSlot = overlaySlots[overlayId].slot_0_;
    loadedOverlays[freedSlot] = -1;
    if (data_01ffd344) {
        UnlockMutex(&data_01ffd34c);
    }

    isUnloaded = 1;
    }
    return isUnloaded;
}
