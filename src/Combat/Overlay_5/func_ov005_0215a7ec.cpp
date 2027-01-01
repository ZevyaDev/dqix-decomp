#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <GameState/GameState.h>
#include "Resource/GameResources.h"
#include "Graphics/OBJSpriteSet.h"

struct YesNoWindow_020e28dc;
struct Struct_0205c570;

struct Struct_ov005_02158e04 {
    char unknown_0_[0xac];
    short unknown_ac_;
    short unknown_ae_;
    char unknown_b0_[0xbc - 0xb0];
    short unknown_bc_;
    short unknown_be_;
    char unknown_c0_[0xc4 - 0xc0];
    unsigned char unknown_c4_;
};

struct Struct_ov005_02153954 {
    char unknown_0_[R(0xe60, 0xe64)];
    YesNoWindow_020e28dc* unknown_e64_;
    void* unknown_e68_;
    char unknown_e6c_[0xee4 - 0xe6c];
    char unknown_ee4_[R(0x3d30 - 0xee0, 0x3db8 - 0xee4)];
    unsigned char unknown_3db8_;
    char unknown_3db9_[0x3dbc - 0x3db9];
    unsigned char unknown_3dbc_;
};

struct TextWindowManager_0205d81c;
extern "C" Struct_ov005_02158e04* GetCursorTextWindow_0205d8c4(TextWindowManager_0205d81c*);
extern "C" int IsYesNoWindowOpen_020e28dc(YesNoWindow_020e28dc* yesNoWindow);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);
extern "C" int GetCursorIndex_0205d794(Struct_0205c570* windowManager);
extern "C" void* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" void DrawEquipMenuCursor_ov023_021e3304(void* equipMenu, short x, short y);

// USA: DrawEquipMenuUICursor_ov005_0215a7ec
extern "C" ARM void DrawEquipMenuUICursor_ov005_0215a7ec(Struct_ov005_02153954* equipMenuUI) {
    Struct_ov005_02158e04* cursorWindow = GetCursorTextWindow_0205d8c4((TextWindowManager_0205d81c*)equipMenuUI->unknown_ee4_);
    if (cursorWindow != NULL) {
        unsigned char windowId = cursorWindow->unknown_c4_;
        if (equipMenuUI->unknown_e64_ != NULL && IsYesNoWindowOpen_020e28dc(equipMenuUI->unknown_e64_)) {
            ((OBJSpriteSet*)(equipMenuUI->unknown_e68_))->DrawAll();
        } else if (windowId == 1 && IsTextWindowOpen_0204c7e0((unsigned char*)cursorWindow)) {
            short cursorX = (short)(cursorWindow->unknown_ac_ << 3) + cursorWindow->unknown_bc_;
            short cursorY = (short)(cursorWindow->unknown_ae_ << 3) + cursorWindow->unknown_be_;
            if (windowId == 2) {
                cursorX = 0xd4;
                int cursorIndex = GetCursorIndex_0205d794((Struct_0205c570*)equipMenuUI->unknown_ee4_);
                if (cursorIndex == 0)
                    cursorY = 0x57;
                else if (cursorIndex == 1)
                    cursorY = 0x65;
            }
            DrawEquipMenuCursor_ov023_021e3304(GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]), cursorX - 8, cursorY - 2);
        }
    }
    if (equipMenuUI->unknown_3db8_ == 0) {
        short rowY = equipMenuUI->unknown_3dbc_ * 0x18 + 4;
        void* equipMenu = GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
        DrawEquipMenuCursor_ov023_021e3304(equipMenu, 0x74, rowY);
    }
}
