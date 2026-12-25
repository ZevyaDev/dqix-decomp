#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02154f80_812 = 0x328 };
enum { Enum_ov003_02154f80_503 = 0x1f3 };
enum { Enum_ov003_02154f80_640 = 0x27c };
#else
enum { Enum_ov003_02154f80_812 = 0x32c };
enum { Enum_ov003_02154f80_503 = 0x1f7 };
enum { Enum_ov003_02154f80_640 = 0x280 };
#endif

#include "GameState/GameState.h"

struct Struct_02059cfc_2;
struct Struct_02059cfc_3;
extern "C" void SetObject3DPositionFromVector_02059f38(struct Struct_02059cfc_2* object, struct Struct_02059cfc_3* position);

// USA: DrawAbbeyEffect_ov003_02154f80
extern "C" ARM void DrawAbbeyEffect_ov003_02154f80(char* abbey) {
    if (*(int*)(abbey + Enum_ov003_02154f80_812) == 0) return;
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = gameState->GetPartyMemberByIndex(*(signed char*)(abbey + Enum_ov003_02154f80_503));
    if (partyMember != 0) {
        SetObject3DPositionFromVector_02059f38((struct Struct_02059cfc_2*)(abbey + Enum_ov003_02154f80_640), (struct Struct_02059cfc_3*)((char*)partyMember + 0x44));
    }
    ((Object3D*)(abbey + Enum_ov003_02154f80_640))->AdvanceEffects();
    ((Object3D*)(abbey + Enum_ov003_02154f80_640))->Draw(1);
}
