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

extern "C" void DrawEquipMenuMemberStatus_ov023_021e3fc0(void* equipMenu);
extern "C" void DrawEquipMenuShoulderButtons_ov023_021e4264(void* equipMenu);
extern "C" void DrawEquipMenuSwitchMemberButton_ov023_021e4358(void* equipMenu);
extern "C" void DrawEquipMenuBackButton_ov023_021e43f0(void* equipMenu);
extern "C" void DrawEquipMenuUI_ov005_02154ef0(Struct_ov005_02153954* equipMenuUI);

// USA: DrawEquipMenu_ov023_021e3134
extern "C" ARM void DrawEquipMenu_ov023_021e3134(Struct_ov023_021e3134* equipMenu) {
    if (equipMenu->state_4e6_ == 0) return;
    if (equipMenu->state_4e6_ == -1) return;
    DrawEquipMenuMemberStatus_ov023_021e3fc0(equipMenu);
    DrawEquipMenuShoulderButtons_ov023_021e4264(equipMenu);
    DrawEquipMenuSwitchMemberButton_ov023_021e4358(equipMenu);
    DrawEquipMenuBackButton_ov023_021e43f0(equipMenu);
    Struct_ov005_02153954* equipMenuUI = equipMenu->pEquipMenuUI_0_;
    if (equipMenuUI == NULL) return;
    DrawEquipMenuUI_ov005_02154ef0(equipMenuUI);
}
