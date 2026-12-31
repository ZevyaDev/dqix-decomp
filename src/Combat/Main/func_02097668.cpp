#include <globaldefs.h>

struct Struct_02097668 {
    unsigned char unknown_0_[0x13];
    unsigned char isIncluded_13_0_ : 1;
    unsigned char unknown_13_1_ : 1;
    unsigned char isOmitted_13_2_ : 1;
    unsigned char unknown_13_3_ : 5;
    unsigned char unknown_14_[0x1a - 0x14];
    short monsterListId_1a_;
    unsigned char unknown_1c_[0x20 - 0x1c];
};

struct Struct_02097628_2 {
    unsigned int unknown_0_;
    unsigned int itemCount_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    struct Struct_02097668* pItems_8_;
};

// USA: FindNextMonsterListItemByListId_02097668
extern "C" ARM struct Struct_02097668* FindNextMonsterListItemByListId_02097668(struct Struct_02097628_2* monsterList, int previousMonsterListId) {
    unsigned short itemCount = monsterList->itemCount_4_0_;
    struct Struct_02097668* items = monsterList->pItems_8_;
    short nextMonsterListId = 0x7fff;
    struct Struct_02097668* nextItem = 0;
    unsigned short i;
    for (i = 0; i < itemCount; i++) {
        struct Struct_02097668* item = &items[i];
        if (!item->isOmitted_13_2_ && item->isIncluded_13_0_) {
            if (item->monsterListId_1a_ > previousMonsterListId && nextMonsterListId > item->monsterListId_1a_) {
                nextMonsterListId = item->monsterListId_1a_;
                nextItem = item;
            }
        }
    }
    return nextItem;
}
