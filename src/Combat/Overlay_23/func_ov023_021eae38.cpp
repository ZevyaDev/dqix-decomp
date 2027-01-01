#include <globaldefs.h>
#include "Combat/Main/BattleList.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);
extern "C" int GetDefeatedMonsterListEntries_020ac020(void* arg0, short* monsterIds, int* entries, int count);

struct Struct_ov023_021eae38 {
	unsigned int defeatCount_0_0_ : 10;
	unsigned int unknown_1_2_ : 1;
	unsigned int firstDropCount_1_3_ : 7;
	unsigned int secondDropCount_2_2_ : 7;
	unsigned int unknown_3_1_ : 7;
};

union Struct_ov023_021eae38_2 {
	struct Struct_ov023_021eae38 entry_0_;
	int entryBits_0_;
};

// USA: SetScriptRefToMonsterDefeatCount_ov023_021eae38
extern "C" ARM int SetScriptRefToMonsterDefeatCount_ov023_021eae38(void *params) {
	short monsterIds[1];
	union Struct_ov023_021eae38_2 listEntry;
	listEntry.entry_0_.defeatCount_0_0_ = 0;
	listEntry.entry_0_.unknown_1_2_ = 0;
	listEntry.entry_0_.firstDropCount_1_3_ = 0;
	listEntry.entry_0_.secondDropCount_2_2_ = 0;
	monsterIds[0] = (short)GetScriptValueAsInt_ov017_021d60f4(params);
	GetDefeatedMonsterListEntries_020ac020(0, monsterIds, &listEntry.entryBits_0_, 1);
	SetScriptRefInt_ov017_021d6134((char*)params + 8, (int)listEntry.entry_0_.defeatCount_0_0_);
	return 1;
}
