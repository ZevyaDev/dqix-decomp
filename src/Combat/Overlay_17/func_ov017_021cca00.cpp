#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov017_021cca00 {
    unsigned short memberIndex_0_;
    unsigned short takenVocations_2_;
    unsigned char revocationCounts_4_[12];
};

struct Struct_ov017_021cca00_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021cca00 body_4_;
};

struct Struct_ov017_021cca00_3 {
    char unknown_0_[0x186];
    unsigned char revocationCounts_186_[13];
#if defined(jpn)
    char unknown_193_[0x8b8 - 0x193];
#else
    char unknown1_193_[0x950 - 0x193];
#endif
    int unknown_950_;
    unsigned short takenVocations_954_;
};

extern "C" ARM void func_ov017_021cca00(int arg0, unsigned char* arg1, GameState* arg2, int arg3) {
    Struct_ov017_021cca00* var0 = &((Struct_ov017_021cca00_2*)arg1)->body_4_;
    GameObject* var1 = GetPartyMemberBaseByIndex_0200ff1c(arg2, var0->memberIndex_0_);
    if (var1 == NULL) return;
    Struct_ov017_021cca00_3* var2 = (Struct_ov017_021cca00_3*)func_02053c6c((unsigned char*)var1);
    if (var2 == NULL) return;
    var2->takenVocations_954_ = var0->takenVocations_2_;
    for (int var3 = 0; var3 < 12; ++var3) {
        var2->revocationCounts_186_[var3 + 1] = var0->revocationCounts_4_[var3];
    }
}
