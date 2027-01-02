#include <globaldefs.h>
#include "std_library_functions.h"

extern int data_ov014_02189800;

struct Struct_ov014_021844c4;
extern "C" ARM int ClearMonsterHaunts_ov014_02188bd0(struct Struct_ov014_021844c4* monsterHaunts);
struct Struct_ov014_021845d4 {
	int experience_0_;
	short monsterId_4_;
	unsigned short gold_6_;
};
extern "C" ARM void ResetMonsterRewards_ov014_021845d4(struct Struct_ov014_021845d4* monsterRewards);
extern "C" ARM void ClearMonsterInfoTable_02096fb0(void* monsterInfoTable);

struct Struct_ov014_021844c4_2 {
	unsigned char isTurningBack_0_0_ : 1;
	unsigned char unknown_0_1_ : 1;
	unsigned char unknown_0_2_ : 1;
	unsigned char isFirstMonsterLoading_0_3_ : 1;
	unsigned char unknown_0_4_ : 4;
};

struct Struct_ov014_021844c4_3 {
	int pBGFileBuffers_0_;
	int pSpriteSet_4_;
	int pButtonIcons_8_;
	char monsterInfoTable_c_[0x10];
	char monsterHaunts_1c_[0x1e];
	char unknown_3a_[2];
	int pAllocators_3c_;
	int pModelObject_40_;
	int pCamera_44_;
	int pMonsterListItem_48_;
	int pPreviousMonsterListItem_4c_;
	int pMonsterListEntry_50_;
	int pPreviousMonsterListEntry_54_;
	int pLayout_58_;
	int pStringList_5c_;
	int pFirstDropItemName_60_;
	int pSecondDropItemName_64_;
	int pText_68_;
	int loadTaskId_6c_;
	int emblemBGLoadTaskId_70_;
	int animationIndex_74_;
	int unknown_78_;
	unsigned char state_7c_;
	unsigned char loadStep_7d_;
	unsigned char emblemBGLoadStep_7e_;
	unsigned char step_7f_;
	unsigned char textPage_80_;
	unsigned char flags_81_;
	struct Struct_ov014_021844c4_2 stateFlags_82_;
	char unknown_83_[3];
	short loadTaskIds_86_[5];
	char unknown_90_[8];
	int pMonsterIds_98_;
	struct Struct_ov014_021845d4 monsterRewards_9c_;
};

// USA: ResetMonsterPage_ov014_021844c4
extern "C" ARM void ResetMonsterPage_ov014_021844c4(struct Struct_ov014_021844c4_3* monsterPage) {
	*(int*)((char*)&data_ov014_02189800 + 0xc) = 0;
	monsterPage->pBGFileBuffers_0_ = 0;
	monsterPage->pSpriteSet_4_ = 0;
	monsterPage->pButtonIcons_8_ = 0;
	ClearMonsterInfoTable_02096fb0(monsterPage->monsterInfoTable_c_);
	ClearMonsterHaunts_ov014_02188bd0((struct Struct_ov014_021844c4*)monsterPage->monsterHaunts_1c_);
	monsterPage->pAllocators_3c_ = 0;
	monsterPage->pModelObject_40_ = 0;
	monsterPage->pCamera_44_ = 0;
	monsterPage->pMonsterListItem_48_ = 0;
	monsterPage->pPreviousMonsterListItem_4c_ = 0;
	monsterPage->pMonsterListEntry_50_ = 0;
	monsterPage->pPreviousMonsterListEntry_54_ = 0;
	monsterPage->pLayout_58_ = 0;
	monsterPage->pStringList_5c_ = 0;
	monsterPage->pFirstDropItemName_60_ = 0;
	monsterPage->pSecondDropItemName_64_ = 0;
	monsterPage->pText_68_ = 0;
	monsterPage->loadTaskId_6c_ = -1;
	monsterPage->emblemBGLoadTaskId_70_ = -1;
	monsterPage->unknown_78_ = -1;
	monsterPage->animationIndex_74_ = 0;
	monsterPage->state_7c_ = 0;
	monsterPage->loadStep_7d_ = 0;
	monsterPage->emblemBGLoadStep_7e_ = 0;
	monsterPage->step_7f_ = 0;
	monsterPage->textPage_80_ = 0;
	monsterPage->flags_81_ = 0;
	monsterPage->stateFlags_82_.isTurningBack_0_0_ = 0;
	monsterPage->stateFlags_82_.unknown_0_1_ = 0;
	monsterPage->stateFlags_82_.unknown_0_2_ = 0;
	monsterPage->stateFlags_82_.unknown_0_4_ = 0;
	monsterPage->stateFlags_82_.isFirstMonsterLoading_0_3_ = 0;
	for (int i = 0; i < 5; i++) {
		monsterPage->loadTaskIds_86_[i] = -1;
	}
	monsterPage->pMonsterIds_98_ = 0;
	ResetMonsterRewards_ov014_021845d4(&monsterPage->monsterRewards_9c_);
	memset((char*)monsterPage + 0x90, 0, 3);
	((unsigned char*)monsterPage)[0x93] = 0;
	((unsigned char*)monsterPage)[0x94] = 0;
}
