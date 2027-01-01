#include <globaldefs.h>

struct Struct_0201edf0 { unsigned int components_0_[3]; };

struct Struct_0201edf0_2 {
    short id_0_;
    short resourceId_2_;
    short parentId_4_;
    unsigned short visibilityFlags_6_;
    struct Struct_0201edf0 position_8_;
    unsigned short rotationX_14_;
    unsigned short rotationY_16_;
    unsigned short rotationZ_18_;
    unsigned short scaleX_1a_;
    unsigned short scaleY_1c_;
    unsigned short scaleZ_1e_;
};

struct Struct_0201f214 {
    char unknown_0_[0xc];
    struct Struct_0201edf0_2* pRecords_c_;
    int entryCount_10_;
    int entryCapacity_14_;
};

// USA: AddBMDJEntryRecord_0201f214
extern "C" ARM void AddBMDJEntryRecord_0201f214(struct Struct_0201f214* bmdjData, struct Struct_0201edf0_2* record) {
    int recordIndex = bmdjData->entryCount_10_;
    struct Struct_0201edf0_2* addedRecord;
    if (bmdjData->entryCapacity_14_ <= recordIndex) {
        return;
    }
    bmdjData->entryCount_10_ = recordIndex + 1;
    addedRecord = &bmdjData->pRecords_c_[recordIndex];
    addedRecord->id_0_ = record->id_0_;
    addedRecord->resourceId_2_ = record->resourceId_2_;
    addedRecord->parentId_4_ = record->parentId_4_;
    addedRecord->visibilityFlags_6_ = record->visibilityFlags_6_;
    addedRecord->position_8_ = record->position_8_;
    addedRecord->rotationX_14_ = record->rotationX_14_;
    addedRecord->rotationY_16_ = record->rotationY_16_;
    addedRecord->rotationZ_18_ = record->rotationZ_18_;
    addedRecord->scaleX_1a_ = record->scaleX_1a_;
    addedRecord->scaleY_1c_ = record->scaleY_1c_;
    addedRecord->scaleZ_1e_ = record->scaleZ_1e_;
}
