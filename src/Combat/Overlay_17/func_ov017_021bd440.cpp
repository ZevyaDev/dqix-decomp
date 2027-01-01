#include <globaldefs.h>
#include "GameState/GameState.h"

struct Vector3i;

// USA: DeferPartyMemberModelLoad_ov017_021bd440
extern "C" ARM void DeferPartyMemberModelLoad_ov017_021bd440(void* eventTask, int memberIndex) {
	unsigned char* eventTaskBytes = (unsigned char*)eventTask;
	unsigned char memberBit = 1 << memberIndex;
	int isRemovalDeferred = 0;
#if defined(jpn)
	if (eventTaskBytes[0x170] & memberBit) isRemovalDeferred = 1;
	eventTaskBytes[0x170] &= ~memberBit;
	eventTaskBytes[0x171] |= memberBit;
#else
	if (eventTaskBytes[0x174] & memberBit) isRemovalDeferred = 1;
	eventTaskBytes[0x174] &= ~memberBit;
	eventTaskBytes[0x175] |= memberBit;
#endif
	if (!isRemovalDeferred) return;
	GameObject* partyMember = GameState::GetInstance()->GetPartyMemberByIndex(memberIndex);
	if (!partyMember) return;
#if defined(jpn)
	*(Vector3i*)(&partyMember->obj3D_.position_.x) = *(Vector3i const*)((int*)(eventTaskBytes + 0x184 + memberIndex * 0xc));
	int savedFacing = *(int*)(eventTaskBytes + 0x1b4 + memberIndex * 4);
#else
	*(Vector3i*)(&partyMember->obj3D_.position_.x) = *(Vector3i const*)((int*)(eventTaskBytes + 0x188 + memberIndex * 0xc));
	int savedFacing = *(int*)(eventTaskBytes + 0x1b8 + memberIndex * 4);
#endif
	partyMember->obj3D_.rotation_.x = 0;
	partyMember->obj3D_.rotation_.y = savedFacing;
	partyMember->obj3D_.rotation_.z = 0;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
