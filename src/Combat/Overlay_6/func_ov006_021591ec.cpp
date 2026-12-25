#if defined(jpn)
#define R(j,u) (j)
#define func_ov006_02154e58 func_ov006_021565b0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov006_021591ec {
    unsigned char unknown_0_[R(0x48, 0x50)];
    unsigned short* pEntryCounts_50_;
    unsigned char unknown_54_[0x362 - R(0x4c, 0x54)];
    short categoryTextId_362_;
};

// USA: GetKrakPotCategoryEntryCount_ov006_021591ec
extern "C" ARM unsigned short GetKrakPotCategoryEntryCount_ov006_021591ec(struct Struct_ov006_021591ec* menu) {
    unsigned short entryCount = 0;
    short category = menu->categoryTextId_362_ - 0x5b;
    if (category >= 0) {
        entryCount = menu->pEntryCounts_50_[category];
    }
    return entryCount;
}
