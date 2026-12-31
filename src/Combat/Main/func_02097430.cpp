#include <globaldefs.h>

struct Struct_02097240;

extern "C" short GetMonsterListItemMonsterId_02097240(struct Struct_02097240* item);

struct Struct_02097430 { char unknown_0_[0x20]; };

struct Struct_02097430_2 {
    unsigned int unknown_0_;
    unsigned int itemCount_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    struct Struct_02097430* pItems_8_;
};

extern "C" {
// USA: FindMonsterListItem_02097430
extern "C" ARM struct Struct_02097430* FindMonsterListItem_02097430(struct Struct_02097430_2* monsterList, int monsterId) {
    int itemCount;
    struct Struct_02097430* item;
    int middle;
    int itemMonsterId;
    int last;
    int first;
    struct Struct_02097430* items;
    if (monsterList->pItems_8_ == NULL || (int)GetMonsterListItemMonsterId_02097240 == 0) {
        item = NULL;
        goto out;
    }
    itemCount = monsterList->itemCount_4_0_;
    if (itemCount == 0) {
        item = NULL;
        goto out;
    }
    last = itemCount - 1;
    first = 0;
    items = monsterList->pItems_8_;
    while (first <= last) {
        middle = first + ((last - first + 1) >> 1);
        item = items + middle;
        itemMonsterId = GetMonsterListItemMonsterId_02097240((struct Struct_02097240*)item);
        if (itemMonsterId == monsterId) goto out;
        if (itemMonsterId > monsterId) last = middle - 1;
        else first = middle + 1;
    }
    item = NULL;
out:
    return item;
}
}
