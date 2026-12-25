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

// USA: func_ov004_02167d90
extern "C" ARM int func_ov004_02167d90(void* arg0) {
    struct Struct_ov004_02167d90 var0;
    GetMiniMedalProgress_ov004_0216794c(&var0.handedInCount_6_, &var0.ownedCount_4_, &var0.neededCount_2_, &var0.unknown_0_, &var0.nextRewardIndex_8_);
    if (IsLocalWirelessGuest_0202c540(func_0202ae18()) != 0) {
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0xc8);
        return 0;
    }
    if (var0.handedInCount_6_ == 0) {
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0xa);
        goto ret0;
    }
    if (var0.nextRewardIndex_8_ < 0) {
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0x64);
    } else {
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0x1e);
    }
ret0:
    return 0;
}
