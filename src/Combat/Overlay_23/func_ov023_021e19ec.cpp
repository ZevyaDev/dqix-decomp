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

struct Struct_ov023_021e19ec {
    char unknown_0_[4];
    struct Struct_021e12cc* pEntries_4_;
    short entryCount_8_;
};

// USA: func_ov023_021e19ec
extern "C" ARM struct Struct_021e12cc* func_ov023_021e19ec(struct Struct_ov023_021e19ec* arg0, int arg1, int arg2, int arg3, int arg4) {
    unsigned short var0 = 0xffff;
    int var1;
    struct Struct_021e12cc* var2;
    struct Struct_021e12cc* var3 = 0;
    struct Struct_021e12cc* var4 = arg0->pEntries_4_;
    short var5 = arg0->entryCount_8_;
    for (short var6 = 0; var6 < var5; var6++) {
        var2 = &var4[var6];
        if (var2->isListed_e_0_) {
            continue;
        }
        if (var0 < var2->nameSortIndex_c_) {
            continue;
        }
        if (arg4 && !var2->isCollected_e_1_) {
            continue;
        }
        if (arg1 == 0) {
            var1 = (var2->category_e_2_ >= 8 && var2->category_e_2_ <= 9) ? 1 : 0;
            if (!var1) {
                continue;
            }
        } else {
            if (arg2 >= 0 && arg3 >= 0) {
                if (var2->subcategory_f_ == arg3) {
                    if (var2->category_e_2_ != arg2) {
                        continue;
                    }
                } else {
                    continue;
                }
            } else if (arg2 >= 0) {
                if (var2->category_e_2_ != arg2) {
                    continue;
                }
            } else if (arg3 >= 0) {
                if (var2->subcategory_f_ != arg3) {
                    continue;
                }
            }
        }
        var0 = var2->nameSortIndex_c_;
        var3 = var2;
    }
    if (var3 != 0) {
        var3->isListed_e_0_ = 1;
    }
    return var3;
}
