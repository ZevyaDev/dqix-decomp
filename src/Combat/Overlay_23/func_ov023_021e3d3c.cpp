#include <globaldefs.h>

struct Struct_ov023_021e3d3c_2 {
    short id_0_;
    char unknown_2_[0x16 - 0x2];
    unsigned char flags_16_;
    char unknown_17_[0x18 - 0x17];
};

struct Struct_ov023_021e3d3c {
    char unknown_0_[0x8];
    struct Struct_ov023_021e3d3c_2* pGroups_8_;
    char unknown_c_[0x14 - 0xc];
    unsigned short groupCount_14_;
};

// USA: ClearLayoutGroupFlags_ov023_021e3d3c
extern "C" ARM void ClearLayoutGroupFlags_ov023_021e3d3c(struct Struct_ov023_021e3d3c* layout, short groupId, int flags) {
    struct Struct_ov023_021e3d3c_2* group;
    unsigned short i;
    unsigned short groupCount;
    struct Struct_ov023_021e3d3c_2* groups = layout->pGroups_8_;
    if (groups == 0) {
        group = 0;
        goto DONE;
    }
    groupCount = layout->groupCount_14_;
    if (groupCount == 0) {
        group = 0;
        goto DONE;
    }
    i = 0;
    goto CHECK;
LOOP:
    {
        short id = groups[i].id_0_;
        if (id == groupId) {
            group = &groups[i];
            goto DONE;
        }
    }
    i = i + 1;
CHECK:
    if (i < groupCount) goto LOOP;
    group = 0;
DONE:
    if (group != 0) {
        group->flags_16_ = group->flags_16_ & ~flags;
    }
}
