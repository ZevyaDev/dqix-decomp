#include <globaldefs.h>

struct Struct_0201f2cc_2 {
    short id_0_;
    char unknown_2_[0x1e];
};

struct Struct_0201f2cc {
    char unknown_0_[0xc];
    struct Struct_0201f2cc_2* pRecords_c_;
    int entryCount_10_;
};

// USA: FindBMDJEntryRecordById_0201f2cc
extern "C" ARM struct Struct_0201f2cc_2* FindBMDJEntryRecordById_0201f2cc(struct Struct_0201f2cc* bmdjData, int entryId) {
    int i;
    for (i = 0; i < bmdjData->entryCount_10_; i++) {
        if (entryId == bmdjData->pRecords_c_[i].id_0_) {
            return &bmdjData->pRecords_c_[i];
        }
    }
    return 0;
}
