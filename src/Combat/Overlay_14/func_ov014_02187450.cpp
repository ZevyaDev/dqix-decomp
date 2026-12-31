#include <globaldefs.h>

struct Struct_ov014_02187450_2 {
	char unknown_0_[0x1a];
	short monsterListId_1a_;
};

struct Struct_ov014_02187450 {
	char unknown_0_[0xdc];
	int* pMonsterListEntries_dc_;
};

// USA: GetMonsterListEntry_ov014_02187450
extern "C" ARM int* GetMonsterListEntry_ov014_02187450(struct Struct_ov014_02187450* defeatedMonsterList, struct Struct_ov014_02187450_2* monsterListItem) {
	if (!monsterListItem) return NULL;
	short entryIndex = monsterListItem->monsterListId_1a_ - 1;
	if (entryIndex < 0) goto ret_null;
	if (entryIndex < 0x134) {
		return defeatedMonsterList->pMonsterListEntries_dc_ + entryIndex;
	}
ret_null:
	return NULL;
}
