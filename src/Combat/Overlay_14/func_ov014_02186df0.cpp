#include <globaldefs.h>

struct Struct_ov014_02186bc8_2 {
	unsigned char unknown_0_[0xd0];
	short* pCursorTextId_d0_;
	unsigned char unknown_d4_[0x17a - 0xd4];
	unsigned char state_17a_;
	unsigned char stateStep_17b_;
	unsigned char unknown_17c_[0x17f - 0x17c];
	unsigned char isForceClosed_17f_;
};

// USA: ForceCloseDefeatedMonsterList_ov014_02186df0
extern "C" ARM void ForceCloseDefeatedMonsterList_ov014_02186df0(struct Struct_ov014_02186bc8_2* defeatedMonsterList) {
	if (defeatedMonsterList->isForceClosed_17f_ != 0) return;
	defeatedMonsterList->isForceClosed_17f_ = 1;
	short* cursorTextId = defeatedMonsterList->pCursorTextId_d0_;
	if (cursorTextId != NULL) *cursorTextId = -1;
	defeatedMonsterList->pCursorTextId_d0_ = NULL;
	defeatedMonsterList->state_17a_ = 5;
	defeatedMonsterList->stateStep_17b_ = 0;
}
