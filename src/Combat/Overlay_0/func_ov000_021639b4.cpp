#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
extern "C" void AttachPartyMemberWeapon_ov017_021917f0(int memberIndex, int isHeld);

struct Struct_ov000_021639b4 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    int pBattle_29c_;
};

// USA: ShowPartyWeaponsAndShields_ov000_021639b4
extern "C" ARM void ShowPartyWeaponsAndShields_ov000_021639b4(struct Struct_ov000_021639b4* battleScene) {
    GameState* gameState = GameState::GetInstance();
    short memberIndices[4];
    int memberCount = CollectPartyCombatantIndices_ov000_0215e9fc(battleScene->pBattle_29c_, memberIndices, 4, 0);
    for (int i = 0; i < memberCount; i++) {
        GameObject* equipmentObject = gameState->GetGameObjectByIndex(memberIndices[i] * 12 + 0x1c);
        if (equipmentObject && equipmentObject->obj3D_.unknown_2_ >= 0) {
            ((Object3D*)((unsigned char*)equipmentObject))->MakeVisible();
        }
        equipmentObject = gameState->GetGameObjectByIndex(memberIndices[i] * 12 + 0x1d);
        if (equipmentObject && equipmentObject->obj3D_.unknown_2_ >= 0) {
            ((Object3D*)((unsigned char*)equipmentObject))->MakeVisible();
        }
        AttachPartyMemberWeapon_ov017_021917f0(memberIndices[i], 1);
    }
}
