#include <globaldefs.h>

extern "C" void* func_ov023_021f6524(int arg0, int arg1);
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(void);

// USA: GetSelectedQuestListIndex_ov004_02166684
extern "C" ARM short GetSelectedQuestListIndex_ov004_02166684(int menu) {
	short page = 0;
	void* grid = func_ov023_021f6524(menu, 0x5b);
	if (grid != NULL) {
		page = *(short*)((char*)grid + 0x5c);
	}
	short cursorIndex = (short)GetMenuGridCursorIndex_ov023_021f9bc8();
	short pageStartIndex = page * 8;
	return pageStartIndex + cursorIndex;
}
