#include <globaldefs.h>

extern "C" int FindItemByGraphicNumbers_020ded1c(int, int, int, int);

struct Struct_020deda4 {
    unsigned char unknown_0_[0x10];
    unsigned int maleGraphicNumber_10_0_ : 10;
    unsigned int femaleGraphicNumber_11_2_ : 10;
    unsigned int unknown_12_4_ : 12;
};

// USA: FindItemWithSameGraphicNumbers_020deda4
extern "C" ARM int FindItemWithSameGraphicNumbers_020deda4(int itemTable, int fileNameLetter, struct Struct_020deda4* item) {
    if (item != NULL) {
        return FindItemByGraphicNumbers_020ded1c(itemTable, fileNameLetter, item->maleGraphicNumber_10_0_, item->femaleGraphicNumber_11_2_);
    }
    return 0;
}
