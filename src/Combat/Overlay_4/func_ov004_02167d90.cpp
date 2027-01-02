#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_ov004_02167d90 {
    unsigned char unknown_0_;
    short neededCount_2_;
    short ownedCount_4_;
    short handedInCount_6_;
    int nextRewardIndex_8_;
};

extern "C" void GetMiniMedalProgress_ov004_0216794c(short* handedInCount, short* ownedCount, short* neededCount, unsigned char* hasEnoughMedals, int* nextRewardIndex);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueMiniMedalMenuOpening_ov004_02167d90
extern "C" ARM int QueueMiniMedalMenuOpening_ov004_02167d90(void* menu) {
    struct Struct_ov004_02167d90 progress;
    GetMiniMedalProgress_ov004_0216794c(&progress.handedInCount_6_, &progress.ownedCount_4_, &progress.neededCount_2_, &progress.unknown_0_, &progress.nextRewardIndex_8_);
    if (IsLocalWirelessGuest_0202c540(func_0202ae18()) != 0) {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0xc8);
        return 0;
    }
    if (progress.handedInCount_6_ == 0) {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0xa);
        goto ret0;
    }
    if (progress.nextRewardIndex_8_ < 0) {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x64);
    } else {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x1e);
    }
ret0:
    return 0;
}
