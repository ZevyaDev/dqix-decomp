#include <globaldefs.h>
#include "Resource/GameResources.h"

struct Struct_ov000_02161e30;

struct Struct_ov000_0217e870_2 {
    char unknown_0_[0x2a];
    unsigned char unknown_2a_;
};

struct BattleScene_ov000_02160da0 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    Struct_ov000_02161e30* pBattle_29c_;
    Struct_ov000_0217e870_2* unknown_2a0_;
    char unknown_2a4_[0x974];
    char unknown_c18_[0x220];
    char unknown_e38_[0x60];
    char skillTable_e98_[0x8];
    char spellTable_ea0_[0x8];
    char unknown_ea8_[0x20];
#if defined(jpn)
    char unknown_ec8_[0x28d8];
    char unknown_3760_[0x21fc];
#else
    char unknown_ec8_[0x2898];
    char unknown_3760_[0x1fc8];
#endif
    char unknown_5728_[0x1e8];
    char unknown_5910_[0x32c];
    char unknown_5c3c_[0x1200];
};

extern "C" int IsBattleStateSent_ov026_021d8a40();
extern "C" int IsQueueEmpty_02046b08(void**);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char*, unsigned char);
extern "C" void AddPendingMembersToBattle_ov026_021dce34(int, BattleScene_ov000_02160da0*, Struct_ov000_02161e30*, Struct_ov000_0217e870_2*, void*, void*, void*, void*, void*, void*, void*, void*);

// USA: AddPendingMembersToBattleIfStateSent_ov026_021dbe44
extern "C" ARM void AddPendingMembersToBattleIfStateSent_ov026_021dbe44(BattleScene_ov000_02160da0* battleScene) {
    void** queue = (void**)GetGameResources()->unknown_ptr_array_36fc[2];
    if (IsBattleStateSent_ov026_021d8a40() && IsQueueEmpty_02046b08(queue) && IsPartyMemberInBattle_020a35e0((unsigned char*)battleScene->unknown_2a0_, battleScene->unknown_2a0_->unknown_2a_)) {
        AddPendingMembersToBattle_ov026_021dce34(-1, battleScene, battleScene->pBattle_29c_, battleScene->unknown_2a0_, battleScene->unknown_3760_, battleScene->unknown_ec8_, battleScene->unknown_5c3c_, battleScene->unknown_5728_, battleScene->skillTable_e98_, battleScene->spellTable_ea0_, battleScene->unknown_5910_, battleScene->unknown_c18_);
    }
}
