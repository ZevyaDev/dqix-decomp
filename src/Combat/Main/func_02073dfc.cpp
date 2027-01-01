#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02073dfc_348 = 0x150, Enum_02073dfc_352 = 0x154 };
#else
enum { Enum_02073dfc_348 = 0x15c, Enum_02073dfc_352 = 0x160 };
#endif
#include "GameState/GameState.h"

struct Struct_02073dfc { int unknown_0_; int unknown_4_; int unknown_8_; };
struct Position_02028460_3 { int x_0_; int y_4_; int z_8_; };
struct Struct_02039df4 { char unknown_0_[0x6]; unsigned short unknown_6_; };

extern "C" struct Struct_02073dfc GetGameObjectPosition_02034104(GameObject* object);
struct Vector3i;

// USA: IsPartyMemberNearPosition_02073dfc
extern "C" ARM int IsPartyMemberNearPosition_02073dfc(unsigned short* activeZone, struct Position_02028460_3* position) {
    GameState* gameState = GameState::GetInstance();
    GameObject* member;
    for (int i = 0; i < 4; i++) {
        member = gameState->GetPartyMemberByIndex(i);
        if (member == 0) continue;
        int memberZoneId = ((Object3D*)((struct Struct_02039df4*)member))->GetField06();
        struct Struct_02073dfc memberPosition = GetGameObjectPosition_02034104(member);
        if (*(int*)((char*)member + Enum_02073dfc_348) != -1) {
            memberZoneId = *(int*)((char*)member + Enum_02073dfc_348);
            if (i == 0 || (member->obj3D_.unknown_0_ & 0x1000)) {
                *(Vector3i*)((int*)&memberPosition) = *(Vector3i const*)((int*)((char*)member + Enum_02073dfc_352));
            }
        }
        if (*activeZone == memberZoneId) {
            int distance = Vector3fix_Distance((const Vector3fix*)position, (const Vector3fix*)((struct Position_02028460_3*)&memberPosition));
            if (distance < 0x3800) {
                return 1;
            }
        }
    }
    return 0;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
