#include <globaldefs.h>
extern "C" struct Struct_02097628* FindNextMonsterListItemByListId_02097668(struct Struct_02097628_2*, int);

struct Struct_02097628 { struct Struct_02097628* pNextItem_0_; char unknown_4_[0x16]; short monsterListId_1a_; };

// USA: SortMonsterListByListId_02097628
extern "C" ARM void SortMonsterListByListId_02097628(void* monsterList) {
    struct Struct_02097628* item = *(struct Struct_02097628**)monsterList = FindNextMonsterListItemByListId_02097668((struct Struct_02097628_2*)(monsterList), (int)(-1));
    if (item == 0) return;
    while (item != 0) {
        struct Struct_02097628* nextItem = FindNextMonsterListItemByListId_02097668((struct Struct_02097628_2*)(monsterList), (int)(item->monsterListId_1a_));
        item->pNextItem_0_ = nextItem;
        item = nextItem;
    }
}
