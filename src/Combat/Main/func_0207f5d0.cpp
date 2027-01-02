#include <globaldefs.h>

struct Struct_0207f158 {
    int value_0_;
    short textId_4_;
    short x_6_;
    short y_8_;
    short width_a_;
    short height_c_;
    short stringId_e_;
    unsigned short messageParamIndex_10_;
    unsigned char entryType_12_;
    unsigned char unknown_13_;
    unsigned char unknown_14_;
    int unknown_18_;
    int unknown_1c_;
    int unknown_20_;
    int unknown_24_;
    short offsetX_28_;
    unsigned char flags_2a_;
    unsigned char wrapWidth_2b_;
    unsigned char lineHeight_2c_;
    unsigned char unknown_2d_;
};

struct Struct_0207f158_2 {
    struct Struct_0207f158* pEntries_0_;
    short count_4_;
    short capacity_6_;
};

// USA: AppendMenuLayoutTextEntry_0207f5d0
extern "C" ARM void AppendMenuLayoutTextEntry_0207f5d0(struct Struct_0207f158_2* textEntries, struct Struct_0207f158* entry) {
    struct Struct_0207f158* entries;
    struct Struct_0207f158* newEntry;
    short count;
    entries = textEntries->pEntries_0_;
    if (entries == NULL) {
        return;
    }
    count = textEntries->count_4_;
    if (textEntries->capacity_6_ <= count) {
        return;
    }
    newEntry = &entries[count];
    newEntry->value_0_ = entry->value_0_;
    newEntry->textId_4_ = entry->textId_4_;
    newEntry->x_6_ = entry->x_6_;
    newEntry->y_8_ = entry->y_8_;
    newEntry->width_a_ = entry->width_a_;
    newEntry->height_c_ = entry->height_c_;
    newEntry->stringId_e_ = entry->stringId_e_;
    newEntry->messageParamIndex_10_ = entry->messageParamIndex_10_;
    newEntry->entryType_12_ = entry->entryType_12_;
    newEntry->unknown_13_ = entry->unknown_13_;
    newEntry->unknown_14_ = entry->unknown_14_;
    newEntry->unknown_18_ = entry->unknown_18_;
    newEntry->unknown_1c_ = entry->unknown_1c_;
    newEntry->unknown_20_ = entry->unknown_20_;
    newEntry->unknown_24_ = entry->unknown_24_;
    newEntry->offsetX_28_ = entry->offsetX_28_;
    newEntry->flags_2a_ = entry->flags_2a_;
    newEntry->wrapWidth_2b_ = entry->wrapWidth_2b_;
    newEntry->lineHeight_2c_ = entry->lineHeight_2c_;
    newEntry->unknown_2d_ = entry->unknown_2d_;
    textEntries->count_4_++;
}
