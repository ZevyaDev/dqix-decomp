#include <globaldefs.h>
#include "GameState/GameState.h"

struct PartyMember_02054000;
extern "C" void* GetEquippedWeaponItemData_02054000(struct PartyMember_02054000* gameObject);
extern "C" int CountListedEnemyGroups_ov000_0217538c(void* battleUI);

struct Struct_ov000_02184294_10 {
#if defined(jpn)
    void* pBattleUI_8_;
    int enemyTargetCount_0_;
    int unknown_8_;
#else
    int enemyTargetCount_0_;
    int unknown_4_;
    void* pBattleUI_8_;
#endif
};
extern Struct_ov000_02184294_10 gBattleMenuContext_ov000_02184294;

// USA: CanSkipPanelAttackTargetMenu_ov000_0217c2a0
extern "C" ARM int CanSkipPanelAttackTargetMenu_ov000_0217c2a0(void* panel) {
    char* panelBytes = (char*)panel;
    int isTargetMenuSkipped = 0;
    GameState* gameState = GameState::GetInstance();
    int memberIndex = *(int*)(panelBytes + 0x4c);
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember != 0) {
        void* weaponItemData = GetEquippedWeaponItemData_02054000((struct PartyMember_02054000*)partyMember);
        if (weaponItemData != 0) {
            short weaponItemId = *(short*)((char*)weaponItemData + 0x18);
            if (weaponItemId > 0) {
                struct Struct_ov000_0217c2a0 { unsigned int isGroupAttack_0_0_ : 1; unsigned int isAllEnemiesAttack_0_1_ : 1; unsigned int unknown_0_2_ : 30; };
#if defined(jpn)
                enum { Enum_ov000_0217c2a0_336 = 0x144 };
#else
                enum { Enum_ov000_0217c2a0_336 = 0x150 };
#endif
                struct Struct_ov000_0217c2a0* battleParams = (struct Struct_ov000_0217c2a0*)(*(int*)((char*)partyMember + Enum_ov000_0217c2a0_336) + 0x2f4);
                if (battleParams->isAllEnemiesAttack_0_1_) {
                    isTargetMenuSkipped = 1;
                } else {
                    if (battleParams->isGroupAttack_0_0_) {
                        if (CountListedEnemyGroups_ov000_0217538c(gBattleMenuContext_ov000_02184294.pBattleUI_8_) == 1) {
                            isTargetMenuSkipped = 1;
                        }
                    }
                }
            }
        }
        if (gBattleMenuContext_ov000_02184294.enemyTargetCount_0_ == 1) {
            isTargetMenuSkipped = 1;
        }
    }
    return isTargetMenuSkipped;
}
