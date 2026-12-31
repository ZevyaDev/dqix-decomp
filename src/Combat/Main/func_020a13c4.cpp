#include <globaldefs.h>

struct Struct_020a13c4 {
    int pEntries_0_;
    short capacity_4_;
    short count_6_;
    int unknown_8_;
    int pEntryBits_c_;
    char unknown_10_;
};

// USA: ClearAccoladeTable_020a13c4
extern "C" ARM void ClearAccoladeTable_020a13c4(struct Struct_020a13c4* table) {
    table->pEntries_0_ = 0;
    table->capacity_4_ = 0;
    table->count_6_ = 0;
    table->unknown_8_ = 0;
    table->pEntryBits_c_ = 0;
    table->unknown_10_ = 0;
}
