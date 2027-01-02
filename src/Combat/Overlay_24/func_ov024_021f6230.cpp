#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);

struct Struct_ov024_021f6230 {
    signed int attackBuff_0_0_:3;
    signed int unknown_0_3_:3;
    signed int unknown_0_6_:3;
    signed int unknown_1_1_:3;
    signed int unknown_1_4_:3;
    signed int unknown_1_7_:3;
    signed int unknown_2_2_:3;
    signed int unknown_2_5_:3;
    signed int unknown_3_0_:3;
    signed int unknown_3_3_:3;
    signed int unknown_3_6_:2;
};

struct Struct_ov024_021f6230_2 { char unknown_0_[8]; unsigned short attack_8_; char unknown_a_[0x4e]; struct Struct_ov024_021f6230 buffs_58_; };

// USA: SelectSelfIfAttackRaisable_ov024_021f6230
#pragma optimize_for_size off
extern "C" ARM int SelectSelfIfAttackRaisable_ov024_021f6230(int* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
	GameObject* actor = GetEnemyByID_ov000_021536f8(*targetSelector, actorIndex);
	if (!actor) return 0;
	struct Struct_ov024_021f6230_2* currentStats = (struct Struct_ov024_021f6230_2*)actor->currentStats_;
	if (currentStats->attack_8_ >= 0xffff) goto fail;
	if (currentStats->buffs_58_.attackBuff_0_0_ < 2) goto success;
fail:
	return 0;
success:
	*count = 1;
	*targetIndices = (short)actorIndex;
	return 1;
}
