#include <globaldefs.h>
#include "GameState/GameState.h"

struct Vector3i;

// USA: DeferPartyMemberRemoval_ov017_021bd3d4
extern "C" ARM void DeferPartyMemberRemoval_ov017_021bd3d4(void* eventTask, int memberIndex) {
#if defined(jpn)
 enum {Enum_ov017_021bd3d4_372=0x170, Enum_ov017_021bd3d4_373=0x171, Enum_ov017_021bd3d4_392=0x184, Enum_ov017_021bd3d4_440=0x1b4};
#else
 enum {Enum_ov017_021bd3d4_372=0x174, Enum_ov017_021bd3d4_373=0x175, Enum_ov017_021bd3d4_392=0x188, Enum_ov017_021bd3d4_440=0x1b8};
#endif
	unsigned char* eventTaskBytes = (unsigned char*)eventTask;
	unsigned char memberBit = 1 << memberIndex;
	eventTaskBytes[Enum_ov017_021bd3d4_372] |= memberBit;
	eventTaskBytes[Enum_ov017_021bd3d4_373] &= ~memberBit;
	GameObject* partyMember = GameState::GetInstance()->GetPartyMemberByIndex(memberIndex);
	if (partyMember) {
		*(Vector3i*)((int*)(eventTaskBytes + Enum_ov017_021bd3d4_392 + memberIndex * 0xc)) = *(Vector3i const*)(&partyMember->obj3D_.position_.x);
		*(int*)(eventTaskBytes + Enum_ov017_021bd3d4_440 + memberIndex * 4) = partyMember->obj3D_.rotation_.y;
	}
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
