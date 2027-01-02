#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021fea1c { int unknown_0_[2]; };

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" int GetCalledMonsterIds_ov000_0215fb54(int battle, int actionId, struct Struct_ov024_021fea1c* calledMonsterIds);
extern "C" void* FindEnemyModel_ov000_02162d88(void* battleScene, int monsterId);

struct Struct_ov024_021f45c8 {
	unsigned char unknown_0_;
	unsigned char aliveEnemyCount_1_0_ : 4;
	unsigned char enemyGroupCount_1_4_ : 2;
	unsigned char unknown_1_6_ : 2;
	char unknown_2_[2];
	unsigned short monsterId_4_;
	char unknown_6_[8];
	unsigned char unknown_e_0_ : 4;
	unsigned char aliveEnemyCount_e_4_ : 4;
	char unknown_f_[0x18 - 0xf];
};
struct Struct_ov024_021f45c8_2 { int pBattle_0_; };
struct Struct_ov024_021f45c8_3 { unsigned char unknown_0_; unsigned char unknown_1_0_ : 4; unsigned char enemyGroupCount_1_4_ : 2; unsigned char unknown_1_6_ : 2; };
struct Struct_ov024_021f45c8_4 {
	char unknown_0_[4];
	unsigned int id_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
	char unknown_8_[0x18 - 8];
	unsigned int unknown_18_0_ : 5;
	unsigned int effectType_18_5_ : 7;
	unsigned int unknown_19_4_ : 20;
};
extern struct Struct_ov024_021fea1c gInitialEnemyGroupIndexLists_ov024_021fea1c[];

// USA: SelectSelfForMonsterCall_ov024_021f45c8
extern "C" ARM int SelectSelfForMonsterCall_ov024_021f45c8(struct Struct_ov024_021f45c8_2* targetSelector, int actorIndex, struct Struct_ov024_021f45c8_4* actionData, int* count, short* targetIndices) {
	GameObject* actor;
	void* battleScene;
	int calledMonsterIdCount;
	int i;
	actor = GetEnemyByID_ov000_021536f8(targetSelector->pBattle_0_, actorIndex);
	if (!actor) return 0;
	battleScene = GetBattleScene_ov000_02160130();
	if (!battleScene) return 0;
	struct Struct_ov024_021f45c8* enemyGroups = (struct Struct_ov024_021f45c8*)((char*)targetSelector->pBattle_0_ + 0x81b0);
	if (!enemyGroups) return 0;
	if (actionData->effectType_18_5_ == 0xc) {
		struct Struct_ov024_021fea1c calledMonsterIds;
		calledMonsterIds.unknown_0_[1] = gInitialEnemyGroupIndexLists_ov024_021fea1c[63].unknown_0_[1];
		calledMonsterIds.unknown_0_[0] = gInitialEnemyGroupIndexLists_ov024_021fea1c[63].unknown_0_[0];
		calledMonsterIdCount = GetCalledMonsterIds_ov000_0215fb54(targetSelector->pBattle_0_, actionData->id_4_0_, &calledMonsterIds);
		for (i = 0; i < calledMonsterIdCount; i++) {
			if (!FindEnemyModel_ov000_02162d88(battleScene, calledMonsterIds.unknown_0_[i])) return 0;
			if (((struct Struct_ov024_021f45c8_3*)enemyGroups)->enemyGroupCount_1_4_ >= 3) {
				int var6 = 0;
				int j;
				for (j = 0; j < enemyGroups->enemyGroupCount_1_4_; j++) {
					if (enemyGroups[j].monsterId_4_ == calledMonsterIds.unknown_0_[i]) {
						var6 = 1;
						break;
					}
				}
				if (!var6) {
					for (j = 0; j < enemyGroups->enemyGroupCount_1_4_; j++) {
						if (enemyGroups[j].aliveEnemyCount_e_4_ == 0) {
							var6 = 1;
							break;
						}
					}
					if (!var6) return 0;
				}
			}
		}
	}
	int aliveEnemyLimit = 5;
	if (actor->obj3D_.unknown_2_ == 0x10a) aliveEnemyLimit = 8;
	if (aliveEnemyLimit <= enemyGroups->aliveEnemyCount_1_0_) return 0;
	*count = 1;
	*targetIndices = actorIndex;
	return 1;
}
