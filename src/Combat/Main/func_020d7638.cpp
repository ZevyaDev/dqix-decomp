#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_0205a148;
extern "C" void DrawCombatantEffectSlot_0205a148(struct Struct_0205a148* slot);

struct Struct_020d7638 {
    unsigned char unknown_0_[0xd0];
    int effectId_d0_;
    unsigned char unknown_d4_[4];
};

struct Struct_020d7638_2 {
    unsigned char unknown_0_[0x41];
    unsigned char unknown_41_0_ : 5;
    unsigned char drawSuccessful_41_5_ : 1;
    unsigned char unknown_41_6_ : 2;
};

// USA: DrawCombatantEffectSlots_020d7638
extern "C" ARM void DrawCombatantEffectSlots_020d7638(struct Struct_020d7638* combatantSlots) {
    GameState* gameState = GameState::GetInstance();
    int i;
    for (i = 0; i < 0xc; i++) {
        GameObject* combatant;
        int objectIndex;
        if (combatantSlots[i].effectId_d0_ < 0) continue;
        objectIndex = i;
        if (i > 3) objectIndex = i + 0xbc;
        combatant = gameState->GetGameObjectByIndex(objectIndex);
        if (!combatant) continue;
        if (!((Object3D*)((unsigned char*)combatant))->IsVisible()) continue;
        if (!((struct Struct_020d7638_2*)combatant)->drawSuccessful_41_5_) continue;
        DrawCombatantEffectSlot_0205a148((struct Struct_0205a148*)&combatantSlots[i]);
    }
}
