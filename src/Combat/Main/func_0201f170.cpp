#include <globaldefs.h>

struct Struct_0201f170 {
    signed short idOrTimeOfDay_0_;
    unsigned char flags_2_;
    char unknown_3_[0x5];
    struct Struct_0201f170* pNextVariant_8_;
};

struct Struct_0201ec00 {
    struct Struct_0201f170* pResourceRecords_0_;
    int resourceRecordCount_4_;
};

// USA: FindBMDJResourceRecord_0201f170
extern "C" ARM struct Struct_0201f170* FindBMDJResourceRecord_0201f170(struct Struct_0201ec00* bmdjData, int recordId) {
    int i;
    for (i = 0; i < bmdjData->resourceRecordCount_4_; i++) {
        if (recordId == bmdjData->pResourceRecords_0_[i].idOrTimeOfDay_0_) {
            return &bmdjData->pResourceRecords_0_[i];
        }
    }
    return 0;
}
