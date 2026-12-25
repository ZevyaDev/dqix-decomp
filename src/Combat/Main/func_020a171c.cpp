#include <globaldefs.h>

struct Struct_020a171c_2 {
    unsigned int id_0_0_ : 9;
    unsigned int maleNameSortIndex_1_1_ : 9;
    unsigned int femaleNameSortIndex_2_2_ : 9;
    unsigned int unknown_3_3_ : 5;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
};

struct Struct_020a171c {
    Struct_020a171c_2* pEntries_0_;
    unsigned short unknown_4_;
    unsigned short count_6_;
    unsigned int unknown_8_;
    unsigned char* pEntryBits_c_;
};

// USA: TakeNextSortedAccolade_020a171c
extern "C" ARM Struct_020a171c_2* TakeNextSortedAccolade_020a171c(Struct_020a171c* table, int sortOrder, int gender) {
    unsigned short lowestSortKey = 0xffff;
    unsigned short lowestIndex = 0;
    int i;

    for (i = 0; i < table->count_6_; i++) {
        Struct_020a171c_2* entry;
        unsigned short sortKey;
        if (table->pEntryBits_c_[i / 8] & (unsigned char)(1 << (i % 8))) {
            continue;
        }
        entry = &table->pEntries_0_[i];
        sortKey = 0xffff;
        if (sortOrder == 1) {
            sortKey = entry->id_0_0_;
        } else if (sortOrder == 2) {
            if (gender == 0) {
                sortKey = entry->maleNameSortIndex_1_1_;
            } else {
                sortKey = entry->femaleNameSortIndex_2_2_;
            }
        }
        if (lowestSortKey > sortKey && sortKey != 0) {
            lowestIndex = i;
            lowestSortKey = sortKey;
        }
    }

    if (lowestSortKey == 0xffff) {
        return 0;
    }
    table->pEntryBits_c_[lowestIndex / 8] |= (unsigned char)(1 << (lowestIndex % 8)) & 0xff;
    return &table->pEntries_0_[lowestIndex];
}
