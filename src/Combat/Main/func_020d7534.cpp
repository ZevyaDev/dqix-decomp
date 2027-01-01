#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_020a2be8;

struct Vector3i;

struct Struct_020d7534 { int unknown_0_; int y_4_; int unknown_8_; };
extern "C" void SetCombatantEffectSlotPosition_020d74a4(void* combatantSlots, int slotIndex, struct Struct_020d7534 position);

extern "C" void UpdateCombatantEffectSlot_0205a020(unsigned char* slot, int ticks);

struct Struct_020d7534_2 {
    char unknown_0_[0x50];
    struct Struct_020d7534 rotation_50_;
    char unknown_5c_[0x74];
    int effectId_d0_;
    char unknown_d4_[4];
};

// USA: UpdateCombatantEffectSlots_020d7534
extern "C" ARM void UpdateCombatantEffectSlots_020d7534(struct Struct_020d7534_2* combatantSlots) {
    GameState* gameState = GameState::GetInstance();
    unsigned int ticks = gameState->GetTickCount();
    int i;
    for (i = 0; i < 0xc; i++) {
        unsigned short usedMask = *(unsigned short*)((char*)combatantSlots + 0xa24);
        if (usedMask & (1 << i)) {
            int objectIndex = i;
            if (i > 3) {
                objectIndex = i + 0xbc;
            }
            GameObject* combatant = gameState->GetGameObjectByIndex(objectIndex);
            if (combatant != 0) {
                struct Struct_020d7534 position = *(struct Struct_020d7534*)((char*)combatant + 0x84);
                position.y_4_ = ((Object3D*)((struct Struct_020a2be8*)combatant))->GetHeight();
                SetCombatantEffectSlotPosition_020d74a4(combatantSlots, i, position);

                if (combatantSlots[i].effectId_d0_ == 4) {
                    struct Struct_020d7534_2* slot = &combatantSlots[i];
                    int fullTurn = 0x6488;
                    struct Struct_020d7534 rotation = slot->rotation_50_;
                    rotation.y_4_ = rotation.y_4_ + 0x66 + 0x200;
                    if (rotation.y_4_ > fullTurn) {
                        rotation.y_4_ = rotation.y_4_ - fullTurn;
                    }
                    *(Vector3i*)((int*)&slot->rotation_50_) = *(Vector3i const*)((int*)&rotation);
                }
                UpdateCombatantEffectSlot_0205a020((unsigned char*)&combatantSlots[i], ticks);
            }
        }
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
