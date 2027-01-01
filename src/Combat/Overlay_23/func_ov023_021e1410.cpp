#include <globaldefs.h>

struct Struct_021e12cc {
    int pNext_0_;
    int pItemData_4_;
    short itemId_8_;
    unsigned short typeSortIndex_a_;
    unsigned short nameSortIndex_c_;
    unsigned char isListed_e_0_ : 1;
    unsigned char isCollected_e_1_ : 1;
    unsigned char category_e_2_ : 6;
    unsigned char subcategory_f_;
};

struct Struct_ov023_021e1410 {
    char unknown_0_[4];
    struct Struct_021e12cc* pEntries_4_;
    short entryCount_8_;
    short capacity_a_;
};

// USA: func_ov023_021e1410
extern "C" ARM void func_ov023_021e1410(Struct_ov023_021e1410* arg0, struct Struct_021e12cc* arg1) {
    if (arg0->capacity_a_ <= arg0->entryCount_8_) return;
    struct Struct_021e12cc* var0 = &arg0->pEntries_4_[arg0->entryCount_8_];
    var0->pNext_0_ = arg1->pNext_0_;
    var0->pItemData_4_ = arg1->pItemData_4_;
    var0->itemId_8_ = arg1->itemId_8_;
    var0->typeSortIndex_a_ = arg1->typeSortIndex_a_;
    var0->nameSortIndex_c_ = arg1->nameSortIndex_c_;
    *(unsigned char*)((char*)var0 + 0xe) = *(unsigned char*)((char*)arg1 + 0xe);
    var0->subcategory_f_ = arg1->subcategory_f_;
    arg0->entryCount_8_ = arg0->entryCount_8_ + 1;
}
