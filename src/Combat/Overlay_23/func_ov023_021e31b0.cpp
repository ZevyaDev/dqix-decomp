#include <globaldefs.h>

struct Struct_ov017_021a1284_7 {
    #if defined(jpn)
    char unknown1_0_[0x4e4];
#else
    char unknown_0_[0x4e8];
#endif
    int selectableCount_4e8_;
    int selectableMembers_4ec_[4];
};

// USA: SetEquipMenuSelectableMembers_ov023_021e31b0
extern "C" ARM void SetEquipMenuSelectableMembers_ov023_021e31b0(struct Struct_ov017_021a1284_7* equipMenu, unsigned char* selectableMembers, int selectableCount) {
    int i;
    if (selectableMembers == NULL || selectableCount == 0) return;
    equipMenu->selectableCount_4e8_ = selectableCount;
    for (i = 0; i < 4; i++) {
        equipMenu->selectableMembers_4ec_[i] = selectableMembers[i];
    }
}
