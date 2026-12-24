#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Input/Input.h"

struct MenuLayout_0207fdcc_2;
struct MenuLayout_0207fdf0_2;
struct SoundEffectManager_02108760;
struct KeyRepeat_02081f20_2;
struct ItemTable_0201099c_10;
struct ItemInfoPanel_ov003_02178910;
struct Struct_ov003_02179e18;

struct Struct_ov003_02179e18 {
    char unknown_0_[8];
    unsigned int unknown_8_0_ : 12;
    unsigned int unknown_9_4_ : 2;
};

struct Struct_ov003_0217ab34 {
    char unknown_0_[0xc];
    short unknown_c_[1];
};

struct Struct_ov003_0217ab34_2 {
    char unknown_0_[8];
    struct Struct_ov003_02179e18* pItemData_8_;
    char unknown_c_[0x30];
#if defined(jpn)
    char unknown_3c_[0x7f0 - 0x3c];
#else
    char unknown_3c_[0x874 - 0x3c];
#endif
    char unknown_874_[0x88c - 0x874];
    char unknown_88c_[0x89c - 0x88c];
    struct MenuLayout_0207fdcc_2* pMenuLayout_89c_;
    char unknown_8a0_[0xff8 - 0x8a0];
    short* pCursorTextId_ff8_;
    short unknown_ffc_;
    short cursorWindowId_ffe_;
    char unknown_1000_[0xe];
    short itemCursorTextId_100e_;
    char unknown_1010_[4];
    short pageIndex_1014_;
    char unknown_1016_[0x1036 - 0x1016];
    short messageId_1036_;
    char unknown_1038_[2];
    short itemId_103a_;
    unsigned char quantity_103c_;
    char unknown_103d_;
    unsigned char state_103e_;
    unsigned char step_103f_;
    char unknown_1040_[6];
    unsigned short flags_1046_;
    char unknown_1048_[2];
    unsigned char touchRepeatTimer_104a_;
    unsigned char isQuantityRaised_104b_;
    unsigned char isQuantityLowered_104c_;
};

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowCursorMark_02081ea4(struct MenuLayout_0207fdcc_2* menuLayout, int windowId, int hasCursorMark);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2* keyRepeat);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" struct Struct_ov003_02179e18* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void CloseMenuLayoutWindowsExcept_0207fdf0(struct MenuLayout_0207fdf0_2* menuLayout, int windowId);
extern "C" void CloseMenuLayoutWindow_0207fdcc(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" unsigned short func_ov003_0217b200(void** arg0);
extern "C" int CountItemInBags_02086bf4(char* party, int itemId);
extern "C" int func_ov003_02179e18(struct Struct_ov003_02179e18* arg0);
extern "C" void func_ov003_02175d78(char* arg0);

extern "C" int func_ov003_02179f34(void* arg0);
extern "C" void func_ov003_02177dd4(void* arg0);
extern "C" void func_ov003_021748c4(void* arg0);
extern "C" void func_ov003_0217a14c(void* arg0);
extern "C" void SetItemInfoPanelItem_ov023_021dcae0(struct ItemInfoPanel_ov003_02178910* panel, int itemId);
extern "C" int func_ov003_021765b4(void* arg0);
extern "C" int func_ov003_02179da8(void* arg0, int arg1);
extern "C" int func_ov003_021766e8(void* arg0);
extern "C" void func_ov003_02177208(void* arg0);
extern "C" void func_ov003_0217726c(void* arg0);
extern "C" int func_ov003_02178218(void* arg0);
extern "C" int UpdateKeyRepeat_02081f20(void* keyRepeat, unsigned int elapsedFrames);
extern "C" int func_ov003_021782a0(void* arg0);
extern "C" void func_ov003_02176468(void* arg0);
extern "C" int func_ov003_021764f4(void* arg0);
extern "C" void func_ov003_02175df4(void* arg0);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: func_ov003_0217ab34
extern "C" ARM void func_ov003_0217ab34(struct Struct_ov003_0217ab34_2* arg0) {
    char* var0 = (char*)GetParty_02010828(GameState::GetInstance());
    struct MenuLayout_0207fdcc_2* var1 = arg0->pMenuLayout_89c_;

    if (arg0->step_103f_ == 0) {
        int var2 = func_ov003_02179f34(arg0);
        arg0->flags_1046_ &= ~0x400;
        if (var2 > 8) {
            arg0->flags_1046_ |= 0x400;
        }
        arg0->cursorWindowId_ffe_ = 0x16;
        if (arg0->itemCursorTextId_100e_ < 0) {
            arg0->itemCursorTextId_100e_ = GetMenuLayoutWindowFirstSelectableTextId_02080468(var1, arg0->cursorWindowId_ffe_);
        }
        short var3 = GetMenuLayoutWindowFirstSelectableTextId_02080468(var1, arg0->cursorWindowId_ffe_);
        short var4 = (short)(arg0->itemCursorTextId_100e_ - var3);
        struct Struct_ov003_0217ab34* var5 = (struct Struct_ov003_0217ab34*)var0;
        arg0->itemId_103a_ = var5->unknown_c_[(short)(arg0->pageIndex_1014_ * 8 + var4)];
        arg0->quantity_103c_ = 1;
        func_ov003_02177dd4(arg0);
        SetMenuLayoutWindowCursorMark_02081ea4(var1, arg0->cursorWindowId_ffe_, 0);
        SetMenuLayoutWindowPalette_02080c68(var1, arg0->cursorWindowId_ffe_, 0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)arg0->unknown_88c_);
        arg0->pCursorTextId_ff8_ = 0;
        arg0->step_103f_ = 1;
        func_ov003_021748c4(arg0);
        return;
    }

    if (arg0->step_103f_ == 1) {
        short var6 = arg0->itemId_103a_;
        arg0->pCursorTextId_ff8_ = &arg0->itemCursorTextId_100e_;
        func_ov003_0217a14c(arg0);
        SetItemInfoPanelItem_ov023_021dcae0((struct ItemInfoPanel_ov003_02178910*)arg0->unknown_3c_, arg0->itemId_103a_);
        if (func_ov003_021765b4(arg0) && var6 == arg0->itemId_103a_) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)arg0->unknown_88c_);
            arg0->pCursorTextId_ff8_ = 0;
            arg0->pItemData_8_ = FindItemData_020dedd0((struct ItemTable_0201099c_10*)arg0->unknown_874_, arg0->itemId_103a_);
            if (arg0->pItemData_8_ == 0) {
                return;
            }
            arg0->unknown_ffc_ = arg0->cursorWindowId_ffe_;
            SetMenuLayoutWindowPalette_02080c68(var1, arg0->cursorWindowId_ffe_, 1);
            arg0->step_103f_ = 2;
            if (arg0->pItemData_8_->unknown_9_4_ == 0) {
                CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var1, 0);
                arg0->messageId_1036_ = 0x12;
                arg0->step_103f_ = 0;
                arg0->flags_1046_ |= 0x20;
#if !defined(jpn)
                arg0->flags_1046_ &= ~0x2000;
#endif
                return;
            }
            switch (func_ov003_02179da8(arg0->pItemData_8_, 1)) {
            case 1:
                CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var1, 0);
                arg0->messageId_1036_ = 0xd;
                arg0->step_103f_ = 6;
                arg0->flags_1046_ |= 0x2000;
                if (arg0->pItemData_8_->unknown_9_4_ == 2) {
                    arg0->messageId_1036_ = 0x11;
                    arg0->step_103f_ = 4;
                }
                break;
            case 2:
                CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var1, 0);
                arg0->messageId_1036_ = 0x1c;
                arg0->state_103e_ = 1;
                arg0->step_103f_ = 0;
                arg0->flags_1046_ |= 0x2000;
                break;
            }
            return;
        }
        if (func_ov003_021766e8(arg0) == 0) {
            return;
        }
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)arg0->unknown_88c_);
        arg0->pCursorTextId_ff8_ = 0;
        CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var1, 0);
        arg0->state_103e_ = 4;
        arg0->step_103f_ = 1;
        arg0->flags_1046_ |= 0x2000;
        return;
    }

    if (arg0->step_103f_ == 2) {
        func_ov003_02177208(arg0);
        func_ov003_0217726c(arg0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)arg0->unknown_88c_);
        arg0->step_103f_ = 3;
        arg0->touchRepeatTimer_104a_ = 0;
        return;
    }

    if (arg0->step_103f_ == 3) {
        int var7 = 0;
        if (arg0->touchRepeatTimer_104a_ < 5) {
            arg0->touchRepeatTimer_104a_++;
        } else {
            var7 = func_ov003_02178218(arg0);
            if (var7 != 0) {
                arg0->touchRepeatTimer_104a_ = 0;
            }
        }
        int var8 = UpdateKeyRepeat_02081f20(arg0->unknown_88c_, GameState::GetInstance()->GetTickCount());
        if ((unsigned short)(var8 + 0xffff) <= 1) {
            unsigned short var9 = func_ov003_0217b200((void**)arg0->unknown_88c_);
            if (var9 == 0x40) {
                var7 = 1;
            } else if (var9 == 0x80) {
                var7 = -1;
            } else if (var9 == 0x20) {
                var7 = 0x83;
            } else if (var9 == 0x10) {
                var7 = -0x83;
            }
        }
        if (var7 != 0) {
            int var10 = arg0->quantity_103c_ + var7;
            int var11 = CountItemInBags_02086bf4(var0, arg0->itemId_103a_);
            int var12 = func_ov003_02179e18(arg0->pItemData_8_);
            if (var12 < var11) {
                var11 = var12;
            }
            if (var11 < var10) {
                var10 = var11;
            }
            if (var10 <= 1) {
                var10 = 1;
            }
            arg0->isQuantityRaised_104b_ = arg0->quantity_103c_ < var10;
            arg0->isQuantityLowered_104c_ = var10 < arg0->quantity_103c_;
            arg0->quantity_103c_ = var10;
            func_ov003_02177208(arg0);
            func_ov003_0217726c(arg0);
        }
        int var13 = func_ov003_021782a0(arg0);
        if (g_keyManager.TestKeysPressed(0x401) != 0 || var13 == 1) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            CloseMenuLayoutWindowsExcept_0207fdf0((struct MenuLayout_0207fdf0_2*)var1, 0);
            arg0->messageId_1036_ = 0xd;
            if (arg0->quantity_103c_ > 1) {
                arg0->messageId_1036_ = 0x20;
            }
            arg0->step_103f_ = 6;
            arg0->flags_1046_ |= 0x2000;
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)arg0->unknown_88c_);
            if (arg0->pItemData_8_->unknown_9_4_ == 2) {
                arg0->messageId_1036_ = 0x11;
                arg0->step_103f_ = 4;
            }
        } else if (g_keyManager.TestKeysPressed(2) != 0 || var13 == -1) {
            CloseMenuLayoutWindow_0207fdcc(var1, 9);
            CloseMenuLayoutWindow_0207fdcc(var1, 10);
            ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)arg0->unknown_88c_);
            arg0->step_103f_ = 0;
        }
        return;
    }

    if (arg0->step_103f_ == 4) {
        func_ov003_02176468(arg0);
        arg0->step_103f_ = 5;
        return;
    }

    if (arg0->step_103f_ == 5) {
        int var14 = func_ov003_021764f4(arg0);
        if (var14 != -1) {
            if (var14 != 1) {
                return;
            }
            arg0->messageId_1036_ = 0x10;
            arg0->step_103f_ = 6;
        } else {
            arg0->messageId_1036_ = 0x30;
            arg0->step_103f_ = 0;
            arg0->flags_1046_ |= 0x20;
        }
        return;
    }

    if (arg0->step_103f_ == 6) {
        func_ov003_02176468(arg0);
        arg0->step_103f_ = 7;
        return;
    }

    if (arg0->step_103f_ == 7) {
        int var15 = func_ov003_021764f4(arg0);
        if (var15 != -1) {
            if (var15 != 1) {
                return;
            }
            func_ov003_02175d78((char*)arg0);
            func_ov003_02175df4(arg0);
            arg0->messageId_1036_ = 0xe;
            arg0->state_103e_ = 4;
            arg0->step_103f_ = 1;
            arg0->flags_1046_ |= 0x20;
        } else {
            arg0->messageId_1036_ = 0x30;
            arg0->state_103e_ = 6;
            arg0->step_103f_ = 0;
            arg0->flags_1046_ |= 0x20;
        }
    }
}
