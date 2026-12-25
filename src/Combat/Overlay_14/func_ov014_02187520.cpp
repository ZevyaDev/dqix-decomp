#include <globaldefs.h>

struct Struct_ov014_02187520 {
	struct Struct_ov014_02187520* pNextItem_0_;
};

struct Struct_ov014_021872dc {
	unsigned char unknown_0_[0xb8];
	struct Struct_ov014_02187520* pFirstListItem_b8_;
	struct Struct_ov014_02187520* pPageFirstItem_bc_;
};

// USA: GetDefeatedMonsterListPageIndex_ov014_02187520
extern "C" ARM short GetDefeatedMonsterListPageIndex_ov014_02187520(struct Struct_ov014_021872dc* defeatedMonsterList) {
	struct Struct_ov014_02187520* listItem = defeatedMonsterList->pFirstListItem_b8_;
	short itemIndex = 0;
	while (listItem != NULL) {
		if (listItem == defeatedMonsterList->pPageFirstItem_bc_) return itemIndex / 16;
		listItem = listItem->pNextItem_0_;
		itemIndex++;
	}
	return -1;
}
