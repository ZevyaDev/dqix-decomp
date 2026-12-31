#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov017_021d26a4 {
    unsigned char unknown_0_[4];
    unsigned char memberIndex_4_;
    unsigned char unknown_5_0_ : 1;
    unsigned char unknown_5_1_ : 1;
};

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void SetMemberVoiceOfVocationFlag_ov017_0218d4b8(unsigned char* gameResources, int memberIndex);
extern "C" void ClearMemberVoiceOfVocationFlag_ov017_0218d4d0(void* gameResources, int memberIndex);
extern "C" void SetCombatantAppearanceFlags_ov017_02191aac(void* gameResources, int isSet, int combatantIndex, unsigned char flags);

// USA: func_ov017_021d26a4
extern "C" ARM void func_ov017_021d26a4(void* arg0, Struct_ov017_021d26a4* arg1, GameState* arg2, void* arg3) {
    int var0 = ((int)GetGameResources());
    GameObject* var1 = arg2->GetPartyMemberByIndex(arg1->memberIndex_4_);
    if (var1 == 0) {
        return;
    }
    unsigned char* var2 = (unsigned char*)func_02053c6c((unsigned char*)var1);
    if (var2 == 0) {
        return;
    }
    bool var3 = arg1->unknown_5_0_;
    var2[0x56c] = var3;
    if (var2[0x56c]) {
        SetCombatantAppearanceFlags_ov017_02191aac(arg3, 1, arg1->memberIndex_4_, 2);
    }
    if (arg1->unknown_5_1_) {
        SetMemberVoiceOfVocationFlag_ov017_0218d4b8((unsigned char*)var0, arg1->memberIndex_4_);
    } else {
        ClearMemberVoiceOfVocationFlag_ov017_0218d4d0((void*)var0, arg1->memberIndex_4_);
    }
}
