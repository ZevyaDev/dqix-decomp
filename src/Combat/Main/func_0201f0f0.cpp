#include <globaldefs.h>

struct Struct_0201ec00_2 {
    unsigned short recordId_0_;
    unsigned char flags_2_;
    unsigned char textureFileMask_3_;
    int pFileName_4_;
    int pNextVariant_8_;
};

struct Struct_0201f0f0 {
    struct Struct_0201ec00_2* pResourceRecords_0_;
    int resourceRecordCount_4_;
    int resourceRecordCapacity_8_;
};

// USA: AddBMDJResourceRecord_0201f0f0
extern "C" ARM void AddBMDJResourceRecord_0201f0f0(struct Struct_0201f0f0* bmdjData, struct Struct_0201ec00_2* record) {
    int recordIndex = bmdjData->resourceRecordCount_4_;
    struct Struct_0201ec00_2* addedRecord;
    if (bmdjData->resourceRecordCapacity_8_ <= recordIndex) {
        return;
    }
    bmdjData->resourceRecordCount_4_ = recordIndex + 1;
    addedRecord = &bmdjData->pResourceRecords_0_[recordIndex];
    addedRecord->recordId_0_ = record->recordId_0_;
    addedRecord->flags_2_ = record->flags_2_;
    addedRecord->textureFileMask_3_ = record->textureFileMask_3_;
    addedRecord->pFileName_4_ = record->pFileName_4_;
    addedRecord->pNextVariant_8_ = record->pNextVariant_8_;
}
