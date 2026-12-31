#include <globaldefs.h>

struct Struct_0207ed48 {
    unsigned int pTextIds_0_;
    unsigned int pHorizontalLineYs_4_;
    short windowId_8_;
    short tileX_a_;
    short tileY_c_;
    short width_e_;
    short height_10_;
    unsigned char unknown_12_;
    unsigned char textCount_13_;
    unsigned char horizontalLineCount_14_;
    unsigned char flags_15_;
};

struct Struct_0207f018 {
    struct Struct_0207ed48* unknown_0_;
    short unknown_4_;
    short capacity_6_;
};

// USA: AppendMenuLayoutWindowEntry_0207f018
extern "C" ARM void AppendMenuLayoutWindowEntry_0207f018(struct Struct_0207f018* windowEntries, struct Struct_0207ed48* entry) {
    short var0;
    struct Struct_0207ed48* var1;
    if (entry == NULL) {
        return;
    }
    var0 = windowEntries->unknown_4_;
    if (windowEntries->capacity_6_ <= var0) {
        return;
    }
    var1 = &windowEntries->unknown_0_[var0];
    var1->pTextIds_0_ = entry->pTextIds_0_;
    var1->pHorizontalLineYs_4_ = entry->pHorizontalLineYs_4_;
    var1->windowId_8_ = entry->windowId_8_;
    var1->tileX_a_ = entry->tileX_a_;
    var1->tileY_c_ = entry->tileY_c_;
    var1->width_e_ = entry->width_e_;
    var1->height_10_ = entry->height_10_;
    var1->unknown_12_ = entry->unknown_12_;
    var1->textCount_13_ = entry->textCount_13_;
    var1->horizontalLineCount_14_ = entry->horizontalLineCount_14_;
    var1->flags_15_ = entry->flags_15_;
    windowEntries->unknown_4_ = windowEntries->unknown_4_ + 1;
}
