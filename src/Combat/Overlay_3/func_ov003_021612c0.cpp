#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_021612c0_54 = 0x2a };
enum { Enum_ov003_021612c0_776 = 0x1f0 };
enum { Enum_ov003_021612c0_804 = 0x20c };
enum { Enum_ov003_021612c0_912 = 0x278 };
enum { Enum_ov003_021612c0_808 = 0x210 };
enum { Enum_ov003_021612c0_1136 = 0x298 };
enum { Enum_ov003_021612c0_916 = 0x27c };
enum { Enum_ov003_021612c0_1160 = 0x2b0 };
enum { Enum_ov003_021612c0_1142 = 0x29e };
enum { Enum_ov003_021612c0_1180 = 0x2c4 };
enum { Enum_ov003_021612c0_1162 = 0x2b2 };
#else
enum { Enum_ov003_021612c0_54 = 0x36 };
enum { Enum_ov003_021612c0_776 = 0x308 };
enum { Enum_ov003_021612c0_804 = 0x324 };
enum { Enum_ov003_021612c0_912 = 0x390 };
enum { Enum_ov003_021612c0_808 = 0x328 };
enum { Enum_ov003_021612c0_1136 = 0x470 };
enum { Enum_ov003_021612c0_916 = 0x394 };
enum { Enum_ov003_021612c0_1160 = 0x488 };
enum { Enum_ov003_021612c0_1142 = 0x476 };
enum { Enum_ov003_021612c0_1180 = 0x49c };
enum { Enum_ov003_021612c0_1162 = 0x48a };
#endif

struct MenuLayout_0207fdcc_2 {
    char unknown_0_[Enum_ov003_021612c0_54];
    unsigned short cursorTextId_36_;
};

struct KeyRepeat_02081f20_2;
struct YesNoWindow_020e280c;
struct SoundEffectManager_02108760;

extern "C" int OpenMenuLayoutWindow_020813ec(void *menuLayout, int windowId);
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2 *keyRepeat);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void HideMenuLayoutWindow_02080c04(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void OpenYesNoWindow_020e280c(struct YesNoWindow_020e280c* yesNoWindow, void* objVRAMEnd);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

struct Struct_ov003_021612c0 {
    char unknown_0_[Enum_ov003_021612c0_776];
    char keyRepeat_308_[Enum_ov003_021612c0_804 - Enum_ov003_021612c0_776];
    struct MenuLayout_0207fdcc_2* pMenuLayout_324_;
    char unknown_328_[Enum_ov003_021612c0_912 - Enum_ov003_021612c0_808];
    struct YesNoWindow_020e280c* pYesNoWindow_390_;
    char unknown_394_[Enum_ov003_021612c0_1136 - Enum_ov003_021612c0_916];
    int pCursorTextId_470_;
    short currentTextId_474_;
    char unknown_476_[Enum_ov003_021612c0_1160 - Enum_ov003_021612c0_1142];
    short activeWindowId_488_;
    char unknown_48a_[Enum_ov003_021612c0_1180 - Enum_ov003_021612c0_1162];
    short yesNoCursorTextId_49c_;
};

// USA: OpenPattyMenuYesNoWindow_ov003_021612c0
extern "C" ARM void OpenPattyMenuYesNoWindow_ov003_021612c0(struct Struct_ov003_021612c0* pattyMenu) {
    pattyMenu->activeWindowId_488_ = 9;
    pattyMenu->currentTextId_474_ = pattyMenu->yesNoCursorTextId_49c_ = 0x2c;
    pattyMenu->pMenuLayout_324_->cursorTextId_36_ = pattyMenu->yesNoCursorTextId_49c_;
    OpenMenuLayoutWindow_020813ec(pattyMenu->pMenuLayout_324_, pattyMenu->activeWindowId_488_);
    ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)pattyMenu->keyRepeat_308_);
    pattyMenu->pCursorTextId_470_ = 0;
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 5, 0);
    if (pattyMenu->pYesNoWindow_390_ == NULL) {
        return;
    }
    HideMenuLayoutWindow_02080c04(pattyMenu->pMenuLayout_324_, pattyMenu->activeWindowId_488_);
    OpenYesNoWindow_020e280c(pattyMenu->pYesNoWindow_390_, (void*)-1);
}
