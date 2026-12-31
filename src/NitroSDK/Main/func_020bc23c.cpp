#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_0210f3e4_2 {
    char unknown_0_[0x2c];
    unsigned char state_2c_;
    char unknown_2d_[0xf];
    unsigned char slotIndex_3c_;
    char unknown_3d_[7];
};

struct Struct_0210f824_2 {
    SignedAllocatorList slots_0_;
    SignedAllocatorList freeHeapEntries_c_;
    int maxSlotCount_18_;
    int unknown_1c_;
    unsigned char volume_20_;
};

extern SignedAllocatorList gActiveSoundList_0210f3d8;
extern SignedAllocatorList gFreeSoundList_0210f3cc;
extern Struct_0210f3e4_2 gSoundSlots_0210f3e4[16];
extern Struct_0210f824_2 gSoundGroups_0210f824[32];

// USA: InitializeSoundSlotsAndGroups_020bc23c
extern "C" ARM void InitializeSoundSlotsAndGroups_020bc23c(void) {
    gActiveSoundList_0210f3d8.Initialize(0x14);
    gFreeSoundList_0210f3cc.Initialize(0x14);

    {
        int i = 0;
        Struct_0210f3e4_2 *slot = gSoundSlots_0210f3e4;
        do {
            slot->state_2c_ = 0;
            slot->slotIndex_3c_ = i;
            gFreeSoundList_0210f3cc.InsertAtEnd((SignedAllocatorHeader*)slot);
            slot++;
            i++;
        } while (i < 0x10);
    }

    {
        Struct_0210f824_2 *group = gSoundGroups_0210f824;
        int i = 0;
        do {
            group->slots_0_.Initialize(0xc);
            group->freeHeapEntries_c_.Initialize(0);
            group->volume_20_ = 0x7f;
            group->maxSlotCount_18_ = 1;
            group->unknown_1c_ = 0;
            group++;
            i++;
        } while (i < 0x20);
    }
}
