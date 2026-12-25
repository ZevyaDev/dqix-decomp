#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02155580_48 = 0x24 };
enum { Enum_ov003_02155580_486 = 0x1e2 };
#else
enum { Enum_ov003_02155580_48 = 0x30 };
enum { Enum_ov003_02155580_486 = 0x1e6 };
#endif

struct TextWindow_0207fdcc;

struct MenuLayout_0207fdcc_2 {
    char unknown_0_[Enum_ov003_02155580_48];
    struct TextWindow_0207fdcc* pWindows_30_;
    short unknown_34_;
    short cursorTextId_36_;
};

struct KeyRepeat_02081f20_2;
struct SoundEffectManager_02108760;
struct Struct_020e29a8;
struct YesNoWindow_020e280c;

extern "C" void OpenMenuLayoutWindow_020813ec(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2* keyRepeat);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void HideMenuLayoutWindow_02080c04(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void SetYesNoWindowDefaultCursor_020e29a8(struct Struct_020e29a8* yesNoWindow, int cursorIndex);
extern "C" void OpenYesNoWindow_020e280c(struct YesNoWindow_020e280c* yesNoWindow, void* objVRAMEnd);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

struct Struct_ov003_02155580 {
    char unknown_0_[0x8];
    void* pCursorTextId_8_;
    char unknown_c_[0x18 - 0xc];
    struct MenuLayout_0207fdcc_2* pMenuLayout_18_;
    void* pYesNoWindow_1c_;
    char unknown_20_[0x80 - 0x20];
    char keyRepeat_80_[Enum_ov003_02155580_486 - 0x80];
    short windowId_1e6_;
    short currentTextId_1e8_;
    short yesNoCursorTextId_1ea_;
};

// USA: OpenAbbeyYesNoWindow_ov003_02155580
extern "C" ARM void OpenAbbeyYesNoWindow_ov003_02155580(struct Struct_ov003_02155580* abbey, int cursorIndex) {
    abbey->windowId_1e6_ = 1;
    abbey->currentTextId_1e8_ = abbey->yesNoCursorTextId_1ea_ = 6;
    abbey->pMenuLayout_18_->cursorTextId_36_ = abbey->yesNoCursorTextId_1ea_;
    OpenMenuLayoutWindow_020813ec(abbey->pMenuLayout_18_, abbey->windowId_1e6_);
    ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)abbey->keyRepeat_80_);
    abbey->pCursorTextId_8_ = 0;
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 5, 0);
    if (abbey->pYesNoWindow_1c_ != 0) {
        HideMenuLayoutWindow_02080c04(abbey->pMenuLayout_18_, abbey->windowId_1e6_);
        SetYesNoWindowDefaultCursor_020e29a8((struct Struct_020e29a8*)abbey->pYesNoWindow_1c_, (signed char)cursorIndex);
        OpenYesNoWindow_020e280c((struct YesNoWindow_020e280c*)abbey->pYesNoWindow_1c_, (void*)-1);
    }
}
