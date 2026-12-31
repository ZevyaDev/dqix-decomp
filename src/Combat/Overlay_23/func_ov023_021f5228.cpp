#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
struct Struct_ov023_021f5228 { char unknown_0_[0x144]; char *pPartyMemberData_150_; };
#else
struct Struct_ov023_021f5228 { char unknown_0_[0x150]; char *pPartyMemberData_150_; };
#endif
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" int GetVocationSkill_020dd11c(unsigned int vocation, unsigned int index);

// USA: HasAllocatableSkill_ov023_021f5228
extern "C" ARM int HasAllocatableSkill_ov023_021f5228(int memberIndex) {
#if defined(jpn)
 enum {Enum_ov023_021f5228_2384=0x8b8};
#else
 enum {Enum_ov023_021f5228_2384=0x950};
#endif
	GameState *gameState = GameState::GetInstance();
	struct Struct_ov023_021f5228 *partyMemberBase = (struct Struct_ov023_021f5228*)GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
	if (!partyMemberBase) return 0;
	int memberData = func_02053c6c((unsigned char*)partyMemberBase);
	if (!memberData) return 0;
	int vocation = *(int*)(partyMemberBase->pPartyMemberData_150_ + Enum_ov023_021f5228_2384);
	unsigned int vocationByte = vocation & 0xff;
	for (int i = 0; i < 5; i++) {
		int skill = GetVocationSkill_020dd11c(vocationByte, i & 0xff);
		unsigned char *memberDataAtSkill = (unsigned char*)(memberData + skill);
		if (memberDataAtSkill[0x464] < 0x64) return 1;
	}
	return 0;
}
