#include <globaldefs.h>

struct Struct_ov003_0216f414 {
    short id_0_;
    char unknown_2_[0x18 - 2];
};

struct Struct_ov003_0216efdc_2 {
    char unknown_0_[8];
    struct Struct_ov003_0216f414* pGroups_8_;
    char unknown_c_[0x14 - 0xc];
    unsigned short groupCount_14_;
};

// USA: FindGuestListLayoutGroup_ov003_0216f414
extern "C" ARM void* FindGuestListLayoutGroup_ov003_0216f414(struct Struct_ov003_0216efdc_2* layout, int groupId) {
    struct Struct_ov003_0216f414* groups = layout->pGroups_8_;
    unsigned short groupCount;
    unsigned short i;
    if (groups == NULL) {
        return 0;
    }
    groupCount = layout->groupCount_14_;
    if (groupCount == 0) {
        return 0;
    }
    for (i = 0; i < groupCount; i++) {
        short currentGroupId = groups[i].id_0_;
        if (currentGroupId == groupId) {
            return &groups[i];
        }
    }
    return 0;
}
