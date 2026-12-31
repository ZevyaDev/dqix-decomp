#if defined(jpn)
#define R(j,u) (j)
#define func_ov005_02155d6c func_ov005_0215735c
#define func_ov005_0215a2c8 func_ov005_0215b81c
#define func_ov005_0215aa44 func_ov005_0215bf64
#define func_ov005_0215ae7c func_ov005_0215c33c
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <GameState/GameState.h>

struct TextWindowManager_0205d1e0;
struct TextWindowManager_0205d228;
struct TextWindowManager_0205d274;
struct YesNoWindow_020e28dc;
struct YesNoWindow_020e2794_2;

struct Struct_ov005_02153954 {
    char unknown_0_[R(0xe60, 0xe64)];
    void* unknown_e64_;
    int unknown_e68_;
    char unknown_e6c_[0xee4 - 0xe6c];
    char unknown_ee4_[R(0x19ac - 0xee0, 0x1a34 - 0xee4)];
    char unknown_1a34_[0x3db8 - 0x1a34];
    unsigned char unknown_3db8_;
    char unknown_3db9_[0x3dcc - 0x3db9];
    unsigned int flags_3dcc_;
    char unknown_3dd0_[0x3df0 - 0x3dd0];
    signed char unknown_3df0_;
    signed char unknown_3df1_;
    signed char unknown_3df2_;
    unsigned char unknown_3df3_;
    char unknown_3df4_[0x3e04 - 0x3df4];
    signed char unknown_3e04_;
};

extern "C" void DrawSelectionFrame_ov005_021537bc(void* frame, int cornerKind, int tint);
extern "C" void DrawEquipMenuEquippedItemArrows_ov005_0215a37c(Struct_ov005_02153954* equipMenuUI);
extern "C" void DrawEquipMenuItemPanel_ov005_0215a720(Struct_ov005_02153954* equipMenuUI);
extern "C" void func_ov005_0215a2c8(Struct_ov005_02153954* arg0);
extern "C" void DrawEquipMenuSortButton_ov005_0215a3bc(Struct_ov005_02153954* equipMenuUI);
extern "C" void func_ov005_0215aa44(Struct_ov005_02153954* arg0);
extern "C" void DrawEquipMenuItemCounts_ov005_0215acc0(Struct_ov005_02153954* equipMenuUI);
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(TextWindowManager_0205d1e0* windowManager);
extern "C" void DrawTextWindows_0205d228(TextWindowManager_0205d228* windowManager);
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(TextWindowManager_0205d274* windowManager);
extern "C" void UpdateAndDrawEquipMenuItemIcons_ov005_02159c88(Struct_ov005_02153954* equipMenuUI);
extern "C" int IsYesNoWindowOpen_020e28dc(YesNoWindow_020e28dc* yesNoWindow);
extern "C" void DrawYesNoWindow_020e2794(YesNoWindow_020e2794_2* yesNoWindow, void* spriteSet);
extern "C" void func_ov005_0215a7ec(Struct_ov005_02153954* arg0);
extern "C" void DrawEquipMenuEquippedItemRows_ov005_0215a418(Struct_ov005_02153954* equipMenuUI);
extern "C" void DrawEquipMenuEquippedItemNames_ov005_0215b0a0(Struct_ov005_02153954* equipMenuUI);

// USA: DrawEquipMenuUI_ov005_02154ef0
extern "C" ARM void DrawEquipMenuUI_ov005_02154ef0(Struct_ov005_02153954* equipMenuUI) {
    if (equipMenuUI->unknown_3db8_ == 1)
        return;
    if (equipMenuUI->unknown_3db8_ != 0) {
        if (equipMenuUI->unknown_3db8_ == 3) {
            int tickCount = GameState::GetInstance()->GetTickCount();
            if (tickCount == 0)
                tickCount = 1;
            if (equipMenuUI->unknown_3df0_ > 0) {
                equipMenuUI->unknown_3df1_ -= tickCount;
                if (equipMenuUI->unknown_3df1_ <= 0) {
                    if (!(equipMenuUI->flags_3dcc_ & 0x1000)) {
                        equipMenuUI->flags_3dcc_ |= 0x1000;
                        equipMenuUI->unknown_3df1_ += 30;
                    } else {
                        equipMenuUI->flags_3dcc_ &= ~0x1000;
                        equipMenuUI->unknown_3df1_ += 30;
                        equipMenuUI->unknown_3df0_--;
                    }
                }
            }
            equipMenuUI->unknown_3df2_ -= tickCount;
            if (equipMenuUI->unknown_3df2_ <= 0) {
                if (!(equipMenuUI->flags_3dcc_ & 0x2000)) {
                    equipMenuUI->flags_3dcc_ |= 0x2000;
                    equipMenuUI->unknown_3df2_ += 30;
                } else {
                    equipMenuUI->flags_3dcc_ &= ~0x2000;
                    equipMenuUI->unknown_3df2_ += 30;
                }
            }
        }
        if (!(equipMenuUI->flags_3dcc_ & 0x1000))
            DrawSelectionFrame_ov005_021537bc(equipMenuUI->unknown_1a34_, 0, 0x7fff);
        if (!(equipMenuUI->flags_3dcc_ & 0x2000))
            DrawEquipMenuEquippedItemArrows_ov005_0215a37c(equipMenuUI);
        DrawEquipMenuItemPanel_ov005_0215a720(equipMenuUI);
        func_ov005_0215a2c8(equipMenuUI);
        DrawEquipMenuSortButton_ov005_0215a3bc(equipMenuUI);
        func_ov005_0215aa44(equipMenuUI);
        DrawEquipMenuItemCounts_ov005_0215acc0(equipMenuUI);
        ClearTextWindowManagerBGScreenData_0205d1e0((TextWindowManager_0205d1e0*)equipMenuUI->unknown_ee4_);
        DrawTextWindows_0205d228((TextWindowManager_0205d228*)equipMenuUI->unknown_ee4_);
        FlushTextWindowManagerBGScreenData_0205d274((TextWindowManager_0205d274*)equipMenuUI->unknown_ee4_);
    }
    UpdateAndDrawEquipMenuItemIcons_ov005_02159c88(equipMenuUI);
    if (equipMenuUI->unknown_e64_ != NULL && IsYesNoWindowOpen_020e28dc((YesNoWindow_020e28dc*)equipMenuUI->unknown_e64_))
        DrawYesNoWindow_020e2794((YesNoWindow_020e2794_2*)equipMenuUI->unknown_e64_, (void*)equipMenuUI->unknown_e68_);
    func_ov005_0215a7ec(equipMenuUI);
    DrawEquipMenuEquippedItemRows_ov005_0215a418(equipMenuUI);
    if (!(equipMenuUI->flags_3dcc_ & 0x200) && equipMenuUI->unknown_3e04_ <= 0) {
        DrawEquipMenuEquippedItemNames_ov005_0215b0a0(equipMenuUI);
        return;
    }
    equipMenuUI->unknown_3e04_--;
}
