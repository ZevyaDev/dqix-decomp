#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_02029634_3 {
    char unknown_0_[0x4c];
    int unknown_4c_;
    char unknown_50_[0xc];
    short unknown_5c_, unknown_5e_, unknown_60_;
    char unknown_62_[6];
    short unknown_68_, unknown_6a_;
    unsigned char state_6c_, unknown_6d_, unknown_6e_, unknown_6f_, unknown_70_;
};
struct Struct_02029634;
struct Struct_02029634_2 { int unknown_0_; char unknown_4_[0x34]; int unknown_38_; };
extern "C" int IsTextMenuCursorUpHeld_0202a9f4(Struct_02029634_3*);
extern "C" int IsTextMenuCursorDownHeld_0202aa94(Struct_02029634_3*);
extern "C" Struct_02029634_2* GetTextMenuEntry_0202a9ac(Struct_02029634*, int);
extern "C" void CloseTextMenu_0202a91c(Struct_02029634_3*);
extern "C" void OpenTextMenu_0202a8cc(char*, int);

// USA: UpdateTextMenuKeyInput_02029634
extern "C" ARM void UpdateTextMenuKeyInput_02029634(Struct_02029634_3* menu, int ticks) {
    if (menu->state_6c_ != 0) return;
    if (!(menu->unknown_6d_ & 1) && menu->unknown_5c_ >= 0 && menu->unknown_5c_ <= menu->unknown_5e_) {
        if (g_keyManager.TestKeysReleased(0x40)) {
            menu->unknown_6f_ = 0;
            menu->unknown_68_ = 0;
            menu->unknown_6a_ = 0;
        }
        if (g_keyManager.TestKeysReleased(0x80)) {
            menu->unknown_6f_ = 0;
            menu->unknown_68_ = 0;
            menu->unknown_6a_ = 0;
        }
        if (menu->unknown_6f_) menu->unknown_6a_ += ticks;
        if (IsTextMenuCursorUpHeld_0202a9f4(menu)) {
            if (menu->unknown_6a_ >= menu->unknown_68_) {
                menu->unknown_6a_ = 0;
                menu->unknown_68_ -= 5;
                if (menu->unknown_68_ < 0) menu->unknown_68_ = 0;
                if (menu->unknown_60_ != menu->unknown_5c_ || !menu->unknown_6f_) {
                    --menu->unknown_60_;
                    if (menu->unknown_60_ < menu->unknown_5c_) menu->unknown_60_ = menu->unknown_5e_;
                }
            }
            if (!menu->unknown_6f_) {
                menu->unknown_68_ = 15;
                menu->unknown_6a_ = 0;
            }
            menu->unknown_6f_ = 1;
        } else if (IsTextMenuCursorDownHeld_0202aa94(menu)) {
            if (menu->unknown_6a_ >= menu->unknown_68_) {
                menu->unknown_6a_ = 0;
                menu->unknown_68_ -= 5;
                if (menu->unknown_68_ < 0) menu->unknown_68_ = 0;
                if (menu->unknown_60_ != menu->unknown_5e_ || !menu->unknown_6f_) {
                    ++menu->unknown_60_;
                    if (menu->unknown_5e_ < menu->unknown_60_) menu->unknown_60_ = menu->unknown_5c_;
                }
            }
            if (!menu->unknown_6f_) {
                menu->unknown_68_ = 15;
                menu->unknown_6a_ = 0;
            }
            menu->unknown_6f_ = 1;
        }
        if (menu->unknown_70_) {
            if (g_keyManager.TestKeyRepeat(0x20)) {
                menu->unknown_60_ -= menu->unknown_4c_;
                if (menu->unknown_60_ < menu->unknown_5c_) menu->unknown_60_ = menu->unknown_5c_;
            } else if (g_keyManager.TestKeyRepeat(0x10)) {
                menu->unknown_60_ += menu->unknown_4c_;
                if (menu->unknown_5e_ < menu->unknown_60_) menu->unknown_60_ = menu->unknown_5e_;
            }
        }
    }
    Struct_02029634_2* selectedEntry = GetTextMenuEntry_0202a9ac(reinterpret_cast<Struct_02029634*>(menu), menu->unknown_60_);
    if (menu->unknown_6d_ & 1) return;
    if (g_keyManager.TestKeysPressed(1)) {
        int isCloseOnConfirmDisabled = menu->unknown_6d_ & 2;
        if (!isCloseOnConfirmDisabled && !selectedEntry) {
            CloseTextMenu_0202a91c(menu);
            menu->unknown_6e_ = 1;
            return;
        }
        if (!selectedEntry) return;
        if (menu->unknown_60_ < 0 || selectedEntry->unknown_0_ != 1) {
            if (isCloseOnConfirmDisabled) return;
            CloseTextMenu_0202a91c(menu);
            menu->unknown_6e_ = 1;
            return;
        }
        if (selectedEntry->unknown_0_ != 1 || selectedEntry->unknown_38_ != 0) return;
        OpenTextMenu_0202a8cc(reinterpret_cast<char*>(selectedEntry), 1);
        menu->state_6c_ = 4;
        return;
    }
    if (!(menu->unknown_6d_ & 4) && g_keyManager.TestKeysPressed(2)) {
        menu->unknown_6e_ = 0;
        CloseTextMenu_0202a91c(menu);
        return;
    }
    if (g_keyManager.TestKeysPressed(4)) {
        menu->unknown_6e_ = 0;
        CloseTextMenu_0202a91c(menu);
    }
}
