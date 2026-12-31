#if defined(jpn)
#define R(j,u) (j)
#define func_ov006_02154e58 func_ov006_021565b0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov006_0215951c {
    char unknown_0_[R(0x48, 0x50)];
    unsigned short* pEntryCounts_50_;
    char unknown_54_[0x362 - R(0x4c, 0x54)];
    short categoryTextId_362_;
    char unknown_364_[0x388 - 0x364];
    unsigned char page_388_;
    unsigned char pageCount_389_;
};

// USA: ResetIngredientListPages_ov006_0215951c
extern "C" ARM void ResetIngredientListPages_ov006_0215951c(struct Struct_ov006_0215951c* menu) {
    int pageCount;
    short category;
    menu->page_388_ = 0;
    category = menu->categoryTextId_362_ - 0x5b;
    pageCount = (menu->pEntryCounts_50_[category] + 7) / 8;
    menu->pageCount_389_ = pageCount;
    if ((pageCount & 0xff) == 0) {
        menu->pageCount_389_ = 1;
    }
}
