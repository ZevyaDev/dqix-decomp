#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetAttributeSusceptibility_ov000_02156b38(int battle, int combatantIndex, unsigned int attribute);
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);

struct Struct_ov024_021f875c { unsigned short classFlags_0_; unsigned short unknown_2_; short objectIndex_4_; };
struct Struct_ov024_021f875c_2 { char unknown_0_[0x8]; int damageAttributeWord_8_; char unknown_c_[0x4]; int flags_10_; char unknown_14_[0x4]; int chanceAttributeWord_18_; };
struct Struct_ov024_021f875c_3 { char unknown_0_[0xa]; unsigned short unknown_a_0_ : 12; unsigned short isMetalMonster_b_4_ : 1; };

// USA: GetActionAttributeSusceptibility_ov024_021f875c
extern "C" ARM int GetActionAttributeSusceptibility_ov024_021f875c(int* tacticAI, struct Struct_ov024_021f875c* enemy, struct Struct_ov024_021f875c_2* actionData, int isChanceAttribute) {
	GameState* gameState = GameState::GetInstance();
	if (enemy->classFlags_0_ & 0x400) {
		GameObject* enemyObject = GetEnemyByIndex_0200fea4(gameState, enemy->objectIndex_4_);
		if (enemyObject && *(void**)((char*)enemyObject + 0x144)) {
			struct Struct_ov024_021f875c_3* monsterData = *(struct Struct_ov024_021f875c_3**)((char*)enemyObject + 0x144);
			if (monsterData->isMetalMonster_b_4_) {
				if (!(actionData->flags_10_ & 0x1000000)) {
					return 0;
				}
			}
		}
	}
	unsigned int attribute;
	if (isChanceAttribute == 1) {
		attribute = (unsigned int)actionData->chanceAttributeWord_18_ >> 27;
	} else {
		attribute = (unsigned int)(actionData->damageAttributeWord_8_ << 5) >> 27;
	}
	return GetAttributeSusceptibility_ov000_02156b38(*tacticAI, enemy->objectIndex_4_, attribute);
}
