#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void IsInsideZoneFeature_02094b9c(void* feature, void* position);

struct Struct_02094b5c { unsigned int unknown_0_[3]; };

// USA: IsObjectInsideZoneFeature_02094b5c
extern "C" ARM void IsObjectInsideZoneFeature_02094b5c(void* feature, int objectIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* gameObject = gameState->GetGameObjectByIndex(objectIndex);
    struct Struct_02094b5c position = *(struct Struct_02094b5c*)((char*)gameObject + 0x44);
    IsInsideZoneFeature_02094b9c(feature, &position);
}
