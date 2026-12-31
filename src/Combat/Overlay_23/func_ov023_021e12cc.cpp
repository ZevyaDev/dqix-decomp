#include <globaldefs.h>

struct Struct_021e12cc {
    int pNext_0_;
    int pItemData_4_;
    short itemId_8_;
    unsigned short typeSortIndex_a_;
    unsigned short nameSortIndex_c_;
    unsigned char isListed_e_0_ : 1;
    unsigned char unknown_e_1_ : 1;
    unsigned char category_e_2_ : 6;
    unsigned char subcategory_f_;
};

// USA: func_ov023_021e12cc
extern "C" ARM void func_ov023_021e12cc(struct Struct_021e12cc* arg0) {
    arg0->pNext_0_ = 0;
    arg0->pItemData_4_ = 0;
    arg0->itemId_8_ = -1;
    arg0->typeSortIndex_a_ = 0xffff;
    arg0->nameSortIndex_c_ = 0xffff;
    arg0->isListed_e_0_ = 0;
    arg0->unknown_e_1_ = 0;
    arg0->category_e_2_ = 0;
    arg0->subcategory_f_ = 0;
}
