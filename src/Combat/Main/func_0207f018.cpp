#include <globaldefs.h>

struct Struct_0207ed48 {
    unsigned int unknown_0_;
    unsigned int unknown_4_;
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
    short count;
    struct Struct_0207ed48* newEntry;
    if (entry == NULL) {
        return;
    }
    count = windowEntries->unknown_4_;
    if (windowEntries->capacity_6_ <= count) {
        return;
    }
    newEntry = &windowEntries->unknown_0_[count];
    newEntry->unknown_0_ = entry->unknown_0_;
    newEntry->unknown_4_ = entry->unknown_4_;
    newEntry->windowId_8_ = entry->windowId_8_;
    newEntry->tileX_a_ = entry->tileX_a_;
    newEntry->tileY_c_ = entry->tileY_c_;
    newEntry->width_e_ = entry->width_e_;
    newEntry->height_10_ = entry->height_10_;
    newEntry->unknown_12_ = entry->unknown_12_;
    newEntry->textCount_13_ = entry->textCount_13_;
    newEntry->horizontalLineCount_14_ = entry->horizontalLineCount_14_;
    newEntry->flags_15_ = entry->flags_15_;
    windowEntries->unknown_4_ = windowEntries->unknown_4_ + 1;
}
