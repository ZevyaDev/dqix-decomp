#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov003_021600b8_796 = 0x204 };
#else
enum { Enum_ov003_021600b8_796 = 0x31c };
#endif

extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
struct Vector3i;
extern "C" void DrawGameObject_02032fdc(void* gameObject, int isClippingApplied, int drawnPosition);

struct Struct_ov003_021600b8 { char unknown_0_[Enum_ov003_021600b8_796]; int pBeffEffect_31c_; void* pGameObject_320_; };

// USA: DrawPattyPavoMenu3D_ov003_021600b8
extern "C" ARM void DrawPattyPavoMenu3D_ov003_021600b8(Struct_ov003_021600b8* pattyMenu) {
    GameState* gameState = GameState::GetInstance();
    if (pattyMenu->pBeffEffect_31c_ == 0 || pattyMenu->pGameObject_320_ == 0) return;
    int protagonistIndex = GetProtagonistObjectIndex_020100a8(gameState);
    GameObject* protagonist = GetPartyMemberBaseByIndex_0200ff1c(gameState, protagonistIndex);
    if (protagonist == 0) return;
    *(Vector3i*)((int*)((char*)pattyMenu->pGameObject_320_ + 0x44)) = *(Vector3i const*)(&protagonist->obj3D_.position_.x);
    *(int*)0x4000444 = 0;
    DrawGameObject_02032fdc(pattyMenu->pGameObject_320_, 0, 0);
    *(int*)0x4000448 = 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
