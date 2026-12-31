#include <globaldefs.h>
#if defined(jpn)
#define func_ov005_0215916c func_ov005_0215a688
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif


struct Struct_ov005_02158e04 {
    char unknown_0_[0xc5];
    unsigned char unknown_c5_;
};

struct Struct_ov005_02153954 {
    char unknown_0_[LOW_REGION(0xee0, 0xee4)];
    char unknown_ee4_[LOW_REGION(0x3d33, 0x3dbb) - LOW_REGION(0xee0, 0xee4)];
    signed char selectionIndex_3dbb_;
    char unknown_3dbc_[LOW_REGION(0x3d54, 0x3ddc) - LOW_REGION(0x3d34, 0x3dbc)];
    unsigned char itemCommandStep_3ddc_;
    unsigned char cursorChange_3ddd_;
    signed char cursorIndex_3dde_;
    unsigned char itemCommandState_3ddf_;

    char* inline_ov005_02158e04() { return unknown_ee4_; }
};

struct TextWindowManager_0205d81c;
extern "C" Struct_ov005_02158e04* GetCursorTextWindow_0205d8c4(TextWindowManager_0205d81c*);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char*);
extern "C" void SetMenuCursorTouchedIndex_0205bc24(void* cursor, int index);
extern "C" unsigned char UpdateTextWindowManager_0205d0e0(void* windowManager, int ticks);
extern "C" void UpdateEquipMenuItemCommandSelection_ov005_02158f80(Struct_ov005_02153954* equipMenuUI);
extern "C" void func_ov005_0215916c(Struct_ov005_02153954* arg0);
extern "C" void StartEquipMenuItemMove_ov005_02159208(Struct_ov005_02153954* equipMenuUI);
extern "C" void UpdateEquipMenuItemDiscard_ov005_02159274(Struct_ov005_02153954* equipMenuUI);
extern "C" void CloseEquipMenuItemCommand_ov005_02159850(Struct_ov005_02153954* equipMenuUI);
extern "C" void RefreshEquipMenuItemCommandText_ov005_02158ed0(Struct_ov005_02153954* equipMenuUI);

// USA: UpdateEquipMenuItemCommand_ov005_02158e04
extern "C" ARM void UpdateEquipMenuItemCommand_ov005_02158e04(Struct_ov005_02153954* equipMenuUI, int ticks) {
    Struct_ov005_02158e04* cursorWindow = GetCursorTextWindow_0205d8c4((TextWindowManager_0205d81c*)equipMenuUI->unknown_ee4_);
    if (cursorWindow != NULL && IsTextWindowReady_0204c7cc((unsigned char*)cursorWindow) && !(cursorWindow->unknown_c5_ & 2))
        SetMenuCursorTouchedIndex_0205bc24(equipMenuUI->inline_ov005_02158e04() + 4, -1);
    equipMenuUI->cursorChange_3ddd_ = UpdateTextWindowManager_0205d0e0(equipMenuUI->unknown_ee4_, ticks);
    switch (equipMenuUI->itemCommandState_3ddf_) {
    case 0:
        UpdateEquipMenuItemCommandSelection_ov005_02158f80(equipMenuUI);
        break;
    case 1:
        func_ov005_0215916c(equipMenuUI);
        break;
    case 2:
        StartEquipMenuItemMove_ov005_02159208(equipMenuUI);
        break;
    case 3:
        UpdateEquipMenuItemDiscard_ov005_02159274(equipMenuUI);
        break;
    case 4:
        CloseEquipMenuItemCommand_ov005_02159850(equipMenuUI);
        break;
    }
    RefreshEquipMenuItemCommandText_ov005_02158ed0(equipMenuUI);
}
