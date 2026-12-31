#include <globaldefs.h>

struct Struct_0201f1b0 {
    short recordId_0_;
    char unknown_2_[0xa];
};

struct Struct_020177d4_3 {
    struct Struct_0201f1b0* pResourceRecords_0_;
    int resourceRecordCount_4_;
};

// USA: FindBMDJResourceRecordIndex_0201f1b0
extern "C" ARM int FindBMDJResourceRecordIndex_0201f1b0(struct Struct_020177d4_3* bmdjData, int recordId) {
    int i;
    for (i = 0; i < bmdjData->resourceRecordCount_4_; i++) {
        if (recordId == bmdjData->pResourceRecords_0_[i].recordId_0_) {
            return i;
        }
    }
    return -1;
}
