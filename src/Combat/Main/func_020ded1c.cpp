#include <globaldefs.h>

extern "C" void GetItemGraphicNumberFilter_020de524(int maleGraphicNumber, int femaleGraphicNumber, void** itemFilter);

typedef int (*Type_020ded1c)(void*, int, int, int);

struct Struct_020ded1c {
    unsigned short count_0_;
    unsigned short unknown_2_;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
    void* pItems_c_;
};

// USA: FindItemByGraphicNumbers_020ded1c
extern "C" ARM int FindItemByGraphicNumbers_020ded1c(struct Struct_020ded1c* itemTable, int fileNameLetter, int maleGraphicNumber, int femaleGraphicNumber) {
    void* itemFilter = 0;
    int itemCount;
    char* item;
    int i;
    GetItemGraphicNumberFilter_020de524(maleGraphicNumber, femaleGraphicNumber, &itemFilter);
    if (itemFilter == NULL) return 0;
    itemCount = itemTable->count_0_;
    item = (char*)itemTable->pItems_c_;
    for (i = 0; i < itemCount; i++, item += 0x20) {
        if (((Type_020ded1c)itemFilter)(item, fileNameLetter, maleGraphicNumber, femaleGraphicNumber) != 0) return (int)item;
    }
    return 0;
}
