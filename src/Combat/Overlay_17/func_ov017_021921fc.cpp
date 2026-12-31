#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState* gameState);
struct Vector3i;
struct Struct_02033834;
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834* object, int angle);
struct Struct_02010604;
extern "C" int SetMotion_02033b88(struct Struct_02010604* object, int motion);
extern "C" void ResetFollowTrail_02039d24(unsigned char* object);
extern "C" unsigned char GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);
extern "C" void SetFadeInOnMove_02039d48(unsigned char* object);

// USA: PlacePartyAtPosition_ov017_021921fc
extern "C" ARM void PlacePartyAtPosition_ov017_021921fc(int* position, int angle, int isMotionReset) {
    unsigned char* memberObjectIndices;
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    memberObjectIndices = party + 0x378;
    int i = 0;
    memberObjectIndices = memberObjectIndices + 0xc00;
    for (; i < party[0xf7c]; i++) {
        GameObject* partyMember = gameState->GetPartyMemberByIndex(memberObjectIndices[i]);
        if (partyMember != NULL) {
            *(Vector3i*)(&partyMember->obj3D_.position_.x) = *(Vector3i const*)position;
            SetFacingInstantly_02033874((struct Struct_02033834*)partyMember, angle);
            if (isMotionReset != 0) {
                SetMotion_02033b88((struct Struct_02010604*)partyMember, 0);
                *(unsigned short*)((char*)partyMember + 0xb2) = 0;
                ResetFollowTrail_02039d24((unsigned char*)partyMember);
            }
            if (memberObjectIndices[i] != GetOwnPartyLeaderObjectIndex_020100b0(gameState)) {
                SetFadeInOnMove_02039d48((unsigned char*)partyMember);
            }
        }
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
