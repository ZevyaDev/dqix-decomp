#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif
struct Struct_020793c0_4 { unsigned int statusFlags_0_; };
struct Struct_020793c0 {
    Object3D unknown_0_;
    char unknown_ac_[0xc0-0xac];
    unsigned char animationIndex_c0_;
    char unknown_c1_[2];
    unsigned char battleCooldown_c3_;
    char unknown_c4_[0x130-0xc4];
    Struct_020793c0_4* pStatus_130_;
};
struct Struct_020793c0_2 { char unknown_0_[0x56c]; unsigned char isHiddenFromMonsters_56c_; };
extern "C" int GetFollowedObjectIndex_02039860(void*);
extern "C" int GetPartyMemberMotion_020342ac(GameObject*);
extern "C" Struct_020793c0_2* func_02053c6c(unsigned char*);
extern "C" int IsPlayerLoadingZone_02034340(void*);
struct Struct_020793c0_3 { int unknown_0_, unknown_4_, unknown_8_; };
extern "C" Struct_020793c0_3 GetGameObjectPosition_02034104(GameObject*);
extern "C" int Vector3fix_Distance(const Vector3fix*, const Vector3fix*);
// USA: FindPartyMemberInRange_020793c0
extern "C" ARM short FindPartyMemberInRange_020793c0(Object3D* monster, int maxDistance) {
    GameState* gameState = GameState::GetInstance();
    for (int i = 0; i < 4; ++i) {
        GameObject* member = gameState->GetPartyMemberByIndex(i);
        if (!member) {
            if (i == 0) return -1;
            continue;
        }
        if (GetFollowedObjectIndex_02039860(member) != -1) continue;
        if (!GetPartyMemberMotion_020342ac(member)) continue;
        if (monster->GetField06() != member->obj3D_.GetField06()) continue;
        Struct_020793c0* fieldMember = (Struct_020793c0*)member;
        if (fieldMember->animationIndex_c0_ == 6) continue;
        if (member->obj3D_.GetField06() != monster->GetField06()) continue;
        if (func_02053c6c((unsigned char*)member)->isHiddenFromMonsters_56c_ != 0) continue;
        if (fieldMember->pStatus_130_->statusFlags_0_ & 1) continue;
        if ((int)fieldMember->battleCooldown_c3_ > 0) continue;
        if (IsPlayerLoadingZone_02034340(member)) continue;
        Struct_020793c0_3 memberPosition = GetGameObjectPosition_02034104(member);
        if (Vector3fix_Distance((Vector3fix*)&memberPosition, &monster->position_) < maxDistance) return (short)i;
    }
    return -1;
}
