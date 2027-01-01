#include <globaldefs.h>

struct Struct_ov014_02187228 { Struct_ov014_02187228* pNextItem_0_; };

extern "C" int GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);

// USA: SetDefeatedMonsterListCursorToItem_ov014_02187228
extern "C" ARM void SetDefeatedMonsterListCursorToItem_ov014_02187228(char* defeatedMonsterList, Struct_ov014_02187228* monsterListItem) {
    *(Struct_ov014_02187228**)(defeatedMonsterList + 0xbc) = *(Struct_ov014_02187228**)(defeatedMonsterList + 0xb8);
    *(short*)(defeatedMonsterList + 0x176) = 0x1b;
    void* menuLayout = *(void**)(defeatedMonsterList + 0xc0);
    if (menuLayout != 0) {
        *(short*)(defeatedMonsterList + 0x176) = (short)GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 5);
    }
    if (monsterListItem == 0) return;

    Struct_ov014_02187228* listItem = *(Struct_ov014_02187228**)(defeatedMonsterList + 0xb8);
    Struct_ov014_02187228* pageFirstItem = listItem;
    short itemIndexOnPage = 0;
    Struct_ov014_02187228* firstListItem = *(Struct_ov014_02187228**)(defeatedMonsterList + 0xb8);
    while (listItem != 0) {
        if (itemIndexOnPage % 16 == 0) { pageFirstItem = listItem; itemIndexOnPage = 0; }
        if (listItem == monsterListItem) break;
        itemIndexOnPage = (short)(itemIndexOnPage + 1);
        listItem = listItem->pNextItem_0_;
    }
    if (listItem == 0) { itemIndexOnPage = 0; pageFirstItem = firstListItem; }
    *(short*)(defeatedMonsterList + 0x176) = *(short*)(defeatedMonsterList + 0x176) + itemIndexOnPage;
    *(Struct_ov014_02187228**)(defeatedMonsterList + 0xbc) = pageFirstItem;
}
