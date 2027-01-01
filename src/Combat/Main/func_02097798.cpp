#include <globaldefs.h>

struct Struct_02097798 {
    unsigned char unknown_0_[0x13];
    unsigned char unknown_13_0_ : 1;
    unsigned char unknown_13_1_ : 1;
    unsigned char isOmitted_13_2_ : 1;
    unsigned char unknown_13_3_ : 5;
    unsigned char unknown_14_[0x1a - 0x14];
    short monsterListId_1a_;
    unsigned char unknown_1c_[0x20 - 0x1c];
};

struct Struct_020972e0_2 {
    unsigned int unknown_0_;
    unsigned int itemCount_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    struct Struct_02097798* pItems_8_;
};

// USA: MarkOmittedMonsterListItems_02097798
extern "C" ARM void MarkOmittedMonsterListItems_02097798(struct Struct_020972e0_2* monsterList) {
    unsigned short itemCount = monsterList->itemCount_4_0_;
    struct Struct_02097798* items = monsterList->pItems_8_;
    short monsterListId;
    unsigned short i;
    unsigned short j;
    unsigned short lastItemIndex = itemCount - 1;
    for (i = 0; i < lastItemIndex; i++) {
        struct Struct_02097798* item = &items[i];
        if (item->monsterListId_1a_ <= 0) {
            item->isOmitted_13_2_ = 1;
        }
        if (!item->isOmitted_13_2_) {
            monsterListId = item->monsterListId_1a_;
            for (j = i + 1; j < itemCount; j++) {
                if (items[j].monsterListId_1a_ == monsterListId) {
                    items[j].isOmitted_13_2_ = 1;
                }
            }
        }
    }
}
