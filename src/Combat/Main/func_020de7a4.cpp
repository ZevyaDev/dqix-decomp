#include <globaldefs.h>

struct Struct_020de714_3 {
    unsigned short count_0_;
    unsigned short equipRecordCount_2_0_ : 15;
    unsigned short hasCategoryCounts_3_7_ : 1;
};

// USA: GetItemFileEntriesSize_020de7a4
extern "C" ARM int GetItemFileEntriesSize_020de7a4(struct Struct_020de714_3* fileTable) {
    int equipRecordCount = fileTable->equipRecordCount_2_0_;
    int itemCount = fileTable->count_0_;
    int categoryCountsSize = fileTable->hasCategoryCounts_3_7_ ? 0x58 : 0;
    return categoryCountsSize + equipRecordCount * 32 + itemCount * 32;
}
