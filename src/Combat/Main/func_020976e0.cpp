#include <globaldefs.h>
extern "C" struct Struct_020976e0* FindNextMonsterListItemByNameOrder_02097720(struct Struct_020976e0_2*, int);

struct Struct_020976e0 { struct Struct_020976e0* pNextItem_0_; char unknown_4_[0xa]; short nameSortOrder_e_; };

// USA: SortMonsterListByNameOrder_020976e0
extern "C" ARM void SortMonsterListByNameOrder_020976e0(void* monsterList) {
    struct Struct_020976e0* item = *(struct Struct_020976e0**)monsterList = FindNextMonsterListItemByNameOrder_02097720((struct Struct_020976e0_2*)(monsterList), (int)(-1));
    if (item == 0) return;
    while (item != 0) {
        struct Struct_020976e0* nextItem = FindNextMonsterListItemByNameOrder_02097720((struct Struct_020976e0_2*)(monsterList), (int)(item->nameSortOrder_e_));
        item->pNextItem_0_ = nextItem;
        item = nextItem;
    }
}
