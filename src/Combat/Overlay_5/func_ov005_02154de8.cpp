#if defined(jpn)
#define R(j,u) (j)
#define data_0210a00c data_02109cc4
#define data_ov006_0215ff6c data_ov006_021612d0
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <GameState/GameState.h>

struct Struct_ov005_02153954 {
    char unknown_0_[R(0x1240, 0x1244)];
    char unknown_1244_[R(0x19ac - 0x1240, 0x1a34 - 0x1244)];
    char unknown_1a34_[0x3db8 - 0x1a34];
    unsigned char unknown_3db8_;
    char unknown_3db9_[0x3dd1 - 0x3db9];
    unsigned char unknown_3dd1_;
    char unknown_3dd2_[0x3de4 - 0x3dd2];
    int unknown_3de4_;
    char unknown_3de8_[0x3e06 - 0x3de8];
    signed char unknown_3e06_;
    signed char unknown_3e07_;
};

typedef void (Struct_ov005_02153954::*Type_02000c9c_5)();

extern "C" Type_02000c9c_5 gEquipMenuModeUpdateMethods_ov005_0215cd74[8];

extern "C" void UpdateSelectionFrame_ov005_02153728(void* frame, int stepScale);
extern "C" void UpdateItemInfoPanel_ov023_021dc488(void* panel);
extern "C" int UpdateEquipMenuCurseJingle_ov005_0215cb4c(Struct_ov005_02153954* equipMenuUI);
extern "C" void LoadEquipMenuItemIconFiles_ov005_021556e4(Struct_ov005_02153954* equipMenuUI);
extern "C" void UpdateEquipMenuMessage_ov005_02158878(Struct_ov005_02153954* equipMenuUI, int tickCount);

// USA: UpdateEquipMenuUI_ov005_02154de8
extern "C" ARM void UpdateEquipMenuUI_ov005_02154de8(Struct_ov005_02153954* equipMenuUI) {
    int tickCount = GameState::GetInstance()->GetTickCount();
    if (tickCount == 0)
        tickCount = 1;
    equipMenuUI->unknown_3de4_ = tickCount;
    UpdateSelectionFrame_ov005_02153728(equipMenuUI->unknown_1a34_, 1);
    UpdateItemInfoPanel_ov023_021dc488(equipMenuUI->unknown_1244_);
    if (UpdateEquipMenuCurseJingle_ov005_0215cb4c(equipMenuUI)) {
        LoadEquipMenuItemIconFiles_ov005_021556e4(equipMenuUI);
        return;
    }
    if (equipMenuUI->unknown_3dd1_ != 0 && equipMenuUI->unknown_3dd1_ != 8 && equipMenuUI->unknown_3dd1_ != 9) {
        UpdateEquipMenuMessage_ov005_02158878(equipMenuUI, tickCount);
        LoadEquipMenuItemIconFiles_ov005_021556e4(equipMenuUI);
        return;
    }
    if (equipMenuUI->unknown_3e06_ > 0) {
        equipMenuUI->unknown_3e06_ -= tickCount;
        if (equipMenuUI->unknown_3e06_ <= 0) {
            equipMenuUI->unknown_3e06_ = 0;
            equipMenuUI->unknown_3e07_ = -2;
        }
    }
    if (gEquipMenuModeUpdateMethods_ov005_0215cd74[equipMenuUI->unknown_3db8_] == NULL)
        return;
    (equipMenuUI->*gEquipMenuModeUpdateMethods_ov005_0215cd74[equipMenuUI->unknown_3db8_])();
    LoadEquipMenuItemIconFiles_ov005_021556e4(equipMenuUI);
}
