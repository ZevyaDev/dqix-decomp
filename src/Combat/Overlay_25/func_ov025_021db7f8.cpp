#if defined(jpn)
enum {Enum_ov025_021db7f8_668=0x218, Enum_ov025_021db7f8_672=0x21c, Enum_ov025_021db7f8_3728=0xe0c, Enum_ov025_021db7f8_3736=0xe14, Enum_ov025_021db7f8_28668=0x71ec, Enum_ov025_021db7f8_6590=0x17ee};
#else
enum {Enum_ov025_021db7f8_668=0x29c, Enum_ov025_021db7f8_672=0x2a0, Enum_ov025_021db7f8_3728=0xe90, Enum_ov025_021db7f8_3736=0xe98, Enum_ov025_021db7f8_28668=0x6ffc, Enum_ov025_021db7f8_6590=0x19be};
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" int CollectAllEnemyCombatantIndices_ov000_0215ec1c(void* battle, short* indices, int maxCount, int arg3);
extern "C" void SetCombatantPendingResult_0204a00c(unsigned char* combatant, int result);
extern "C" void HideChainDisplay_ov000_02182498(void* chainDisplay, int isDelayed);
extern "C" void func_ov017_02195530(unsigned char* arg0);
extern "C" unsigned char* GetMessageWindow_020421a0();

struct Struct_ov025_021db7f8 {
    unsigned char unknown_0_0_ : 4;
    unsigned char idlePose_0_4_ : 4;
};

struct Struct_ov025_021db7f8_2 {
    char unknown_0_[Enum_ov025_021db7f8_668];
    void* pBattle_29c_;
    char unknown_2a0_[Enum_ov025_021db7f8_3728 - Enum_ov025_021db7f8_672];
    unsigned char isCombatantFadeEnabled_e90_;
    char unknown_e91_[3];
    int pAction_e94_;
    char unknown_e98_[Enum_ov025_021db7f8_28668 - Enum_ov025_021db7f8_3736];
    char chainDisplay_6ffc_[4];
};

// USA: EndBattleActionState_ov025_021db7f8
extern "C" ARM void EndBattleActionState_ov025_021db7f8(Struct_ov025_021db7f8_2* battleScene) {
    GameState* gameState = GameState::GetInstance();
    short combatantIndices[16];
    int combatantCount = 0;
    combatantCount = combatantCount + CollectPartyCombatantIndices_ov000_0215e9fc(battleScene->pBattle_29c_, combatantIndices, 0x10, combatantCount);
    combatantCount = combatantCount + CollectAllEnemyCombatantIndices_ov000_0215ec1c(battleScene->pBattle_29c_, combatantIndices + combatantCount, 0x10 - combatantCount, 0);
    short* combatantIndexCursor = combatantIndices;
    for (int i = 0; i < combatantCount; i++, combatantIndexCursor++) {
        GameObject* combatant = gameState->GetCombatantByIndex(*combatantIndexCursor);
        if (combatant) {
            Struct_ov025_021db7f8* idlePoseBits = (Struct_ov025_021db7f8*)((char*)combatant + 0xc1);
            if (idlePoseBits->idlePose_0_4_ == 1 || idlePoseBits->idlePose_0_4_ == 6) {
                idlePoseBits->idlePose_0_4_ = 0;
            }
            SetCombatantPendingResult_0204a00c((unsigned char*)combatant, 0);
        }
    }
    HideChainDisplay_ov000_02182498(battleScene->chainDisplay_6ffc_, 1);
    func_ov017_02195530((unsigned char*)GetGameResources());
    GetMessageWindow_020421a0()[Enum_ov025_021db7f8_6590] = 0;
    battleScene->isCombatantFadeEnabled_e90_ = 0;
    battleScene->pAction_e94_ = 0;
}
