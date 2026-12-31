#include <globaldefs.h>

struct Struct_0201c470 { unsigned char unknown_0_[31]; };
struct Struct_0201c3a4_2 { struct Struct_0201c470 name_0_; unsigned char recordCount_1f_; };
struct Struct_0201c470_2 {
    struct Struct_0201c3a4_2* pEntries_0_;   // 0x0
    int entryCapacity_4_;                     // 0x4
    int entryCount_8_;                   // 0x8
};

// USA: AddMapListGroup_0201c470
extern "C" ARM void AddMapListGroup_0201c470(struct Struct_0201c470_2* mapList, struct Struct_0201c3a4_2* group) {
    struct Struct_0201c3a4_2* groups = mapList->pEntries_0_;
    if (groups != NULL) {
        struct Struct_0201c3a4_2* addedGroup;
        if (mapList->entryCount_8_ >= mapList->entryCapacity_4_) return;
        addedGroup = &groups[mapList->entryCount_8_];
        addedGroup->name_0_ = group->name_0_;
        addedGroup->recordCount_1f_ = group->recordCount_1f_;
        mapList->entryCount_8_++;
        return;
    }
    mapList->entryCount_8_++;
}
