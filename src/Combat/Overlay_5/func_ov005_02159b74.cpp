#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov005_02159b74_3684 = 0xe60 };
#else
enum { Enum_ov005_02159b74_3684 = 0xe64 };
#endif

#include <GameState/GameState.h>

struct SoundEffectManager_02108760;

struct Struct_ov005_02159b74 {
    char unknown_0_[0x38];
    unsigned char x_38_;
    unsigned char y_39_;
};

struct Struct_ov005_02159b74_2 {
    char unknown_0_[0xc];
    Struct_ov005_02159b74* pLayout_c_;
    unsigned char* pWindow_10_;

    Struct_ov005_02159b74* inline_ov005_02159b74() { return pLayout_c_; }
};

struct Struct_ov005_02153954 {
    char unknown_0_[Enum_ov005_02159b74_3684];
    Struct_ov005_02159b74_2* unknown_e64_;
};

extern int gSoundEffectManager_02108760;

struct YesNoWindow_020e280c;
extern "C" void OpenYesNoWindow_020e280c(YesNoWindow_020e280c*, void*);
extern "C" void SetCanvasWindowTextColor_020e16dc(unsigned char* canvasWindow, int textColorIndex, short textColor);
struct CanvasWindow_020e1674_2;
extern "C" void ApplyCanvasWindowTextColor_020e1674(CanvasWindow_020e1674_2*, int, int);
struct Struct_020e1e24;
extern "C" void GetCanvasCursorPosition_020e1e24(Struct_020e1e24*, unsigned short*, unsigned short*, int);
struct YesNoWindow_020e28f0;
extern "C" void SetYesNoWindowCursorPosition_020e28f0(YesNoWindow_020e28f0*, short, short);
struct YesNoWindow_020e263c_2;
extern "C" void UpdateYesNoWindow_020e263c(YesNoWindow_020e263c_2*, int);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

// USA: OpenEquipMenuYesNoWindow_ov005_02159b74
extern "C" ARM void OpenEquipMenuYesNoWindow_ov005_02159b74(Struct_ov005_02153954* equipMenuUI) {
    short cursorX;
    short cursorY;
    OpenYesNoWindow_020e280c((YesNoWindow_020e280c*)equipMenuUI->unknown_e64_, (void*)-1);
#if defined(jpn)
    Struct_ov005_02159b74* layout = equipMenuUI->unknown_e64_->inline_ov005_02159b74();
    layout->x_38_ = 0xc2;
    layout->y_39_ = 0x4c;
#else
    equipMenuUI->unknown_e64_->inline_ov005_02159b74()->y_39_ = 0x4c;
#endif
    unsigned char* canvasWindow = equipMenuUI->unknown_e64_->pWindow_10_;
    SetCanvasWindowTextColor_020e16dc(canvasWindow, 0, 0x18c6);
    ApplyCanvasWindowTextColor_020e1674((CanvasWindow_020e1674_2*)canvasWindow, 1, 0);
    GetCanvasCursorPosition_020e1e24((Struct_020e1e24*)canvasWindow, (unsigned short*)&cursorX, (unsigned short*)&cursorY, 0);
    SetYesNoWindowCursorPosition_020e28f0((YesNoWindow_020e28f0*)equipMenuUI->unknown_e64_, cursorX, cursorY + 4);
    int tickCount = GameState::GetInstance()->GetTickCount();
    if (tickCount == 0)
        tickCount = 1;
    UpdateYesNoWindow_020e263c((YesNoWindow_020e263c_2*)equipMenuUI->unknown_e64_, tickCount);
    PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 5, 0);
}
