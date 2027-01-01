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

struct Struct_ov023_021e18cc {
    char unknown_0_[4];
    struct Struct_021e12cc* pEntries_4_;
    short entryCount_8_;
};

// USA: func_ov023_021e18cc
extern "C" ARM struct Struct_021e12cc* func_ov023_021e18cc(struct Struct_ov023_021e18cc* arg0, int arg1, int arg2, int arg3, int arg4) {
    unsigned short var0 = 0xffff;
    struct Struct_021e12cc* var1;
    struct Struct_021e12cc* var2 = 0;
    struct Struct_021e12cc* var3 = arg0->pEntries_4_;
    short var4 = arg0->entryCount_8_;
    for (short var5 = 0; var5 < var4; var5++) {
        var1 = &var3[var5];
        if (var1->isListed_e_0_) {
            continue;
        }
        if (var0 < var1->typeSortIndex_a_) {
            continue;
        }
        if (arg4 != 0 && !var1->isCollected_e_1_) {
            continue;
        }
        if (arg1 == 0) {
            int var6 = (var1->category_e_2_ >= 8 && var1->category_e_2_ <= 9) ? 1 : 0;
            if (!var6) {
                continue;
            }
        } else {
            if (arg2 >= 0 && arg3 >= 0) {
                if (var1->subcategory_f_ == arg3) {
                    if (var1->category_e_2_ != arg2) {
                        continue;
                    }
                } else {
                    continue;
                }
            } else if (arg2 >= 0) {
                if (var1->category_e_2_ != arg2) {
                    continue;
                }
            } else if (arg3 >= 0) {
                if (var1->subcategory_f_ != arg3) {
                    continue;
                }
            }
        }
        var0 = var1->typeSortIndex_a_;
        var2 = var1;
    }
    if (var2 != 0) {
        var2->isListed_e_0_ = 1;
    }
    return var2;
}
