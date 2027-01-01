#include <globaldefs.h>

struct Struct_ov005_02153954;
struct Struct_ov023_021e3134 {
    Struct_ov005_02153954* pEquipMenuUI_0_;
#if defined(jpn)
    char unknown_4_[0x4e2 - 4];
#else
    char unknown1_4_[0x4e6 - 4];
#endif
    signed char state_4e6_;
};

extern "C" void CopyEquipMenuToVRAM_ov005_02155108(void* equipMenuUI);

// USA: CopyEquipMenuUIToVRAM_ov023_021e3184
extern "C" ARM void CopyEquipMenuUIToVRAM_ov023_021e3184(Struct_ov023_021e3134* equipMenu) {
    if (equipMenu->state_4e6_ == 0) return;
    if (equipMenu->state_4e6_ == -1) return;
    Struct_ov005_02153954* equipMenuUI = equipMenu->pEquipMenuUI_0_;
    if (equipMenuUI == NULL) return;
    CopyEquipMenuToVRAM_ov005_02155108(equipMenuUI);
}
