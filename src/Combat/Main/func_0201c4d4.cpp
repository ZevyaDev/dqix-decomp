#include <globaldefs.h>

struct Struct_0201c4d4_3 { unsigned char unknown_0_[8]; };
struct Struct_0201c4d4_4 { unsigned char unknown_0_[0x1c]; };
struct Struct_0201c4d4 { unsigned char zoneType_0_0_ : 3; unsigned char unknown_0_3_ : 5; };

struct Struct_0201c4d4_2 {
    unsigned short zoneId_0_;
    unsigned short zoneGroupId_2_;
    unsigned char groupIndex_4_;
    struct Struct_0201c4d4_3 mapShortName_5_;
    struct Struct_0201c4d4_4 mapName_d_;
    struct Struct_0201c4d4 unknown_29_;
    unsigned char baseMusicIndex_2a_;
};

struct Struct_0201c1f8 {
    unsigned char* pEntries_0_;
    int entryCapacity_4_;
    int entryCount_8_;
    struct Struct_0201c4d4_2* pRecords_c_;
    int recordCount_10_;
    int recordCapacity_14_;
    int groupIndexFilter_18_;
    int zoneTypeFilter_1c_;
};

// USA: AddMapListRecord_0201c4d4
extern "C" ARM void AddMapListRecord_0201c4d4(struct Struct_0201c1f8* mapList, struct Struct_0201c4d4_2* record) {
    struct Struct_0201c4d4_2* addedRecord;

    if (mapList->pEntries_0_) {
        if (mapList->entryCount_8_ < mapList->entryCapacity_4_) {
            (mapList->pEntries_0_ + 0x1f)[(mapList->entryCount_8_ - 1) * 0x20]++;
        }
    }

    if (mapList->groupIndexFilter_18_ >= 0) {
        if (mapList->groupIndexFilter_18_ != mapList->entryCount_8_ - 1) {
            return;
        }
    }

    if (mapList->zoneTypeFilter_1c_ >= 0) {
        if (mapList->zoneTypeFilter_1c_ != record->unknown_29_.zoneType_0_0_) {
            return;
        }
    }

    if (!mapList->pRecords_c_) {
        return;
    }
    if (mapList->recordCount_10_ >= mapList->recordCapacity_14_) {
        return;
    }

    addedRecord = &mapList->pRecords_c_[mapList->recordCount_10_];
    addedRecord->zoneId_0_ = record->zoneId_0_;
    addedRecord->zoneGroupId_2_ = record->zoneGroupId_2_;
    addedRecord->groupIndex_4_ = record->groupIndex_4_;
    addedRecord->mapShortName_5_ = record->mapShortName_5_;
    addedRecord->mapName_d_ = record->mapName_d_;
    addedRecord->unknown_29_ = record->unknown_29_;
    addedRecord->baseMusicIndex_2a_ = record->baseMusicIndex_2a_;

    if (mapList->entryCount_8_ > 0) {
        mapList->pRecords_c_[mapList->recordCount_10_].groupIndex_4_ = mapList->entryCount_8_ - 1;
    }

    mapList->recordCount_10_ = mapList->recordCount_10_ + 1;
}
