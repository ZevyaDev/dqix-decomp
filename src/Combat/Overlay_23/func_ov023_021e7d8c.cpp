#include <globaldefs.h>

#include <std_library_functions.h>

struct TextWindowManager_0205d81c;
struct MessageWindow_02021b84;

struct Struct_ov023_021e7d8c {
    char unknown_0_[0x78];
    char windowManager_78_[0x5d8 - 0x78];
    char* pText_5d8_;
};

typedef void (Struct_ov023_021e7d8c::*Type_ov023_021e7d8c)();

struct Struct_ov023_021fd7cc {
    Type_ov023_021e7d8c unknown_0_[3];
};

struct Struct_ov023_021e7d8c_2 {
    short unknown_0_[3];
};

#if defined(jpn)
struct Struct_ov023_021fd75c {
    char unknown_0_[0x8];
    Struct_ov023_021e7d8c_2 unknown_8_;
    char unknown_e_[0x18 - 0xe];
};

#define data_ov023_021fd75c data_ov023_021fd760
#else
struct Struct_ov023_021fd75c {
    char unknown_0_[0x32];
    Struct_ov023_021e7d8c_2 windowYs_32_;
    char unknown_38_[0x6c - 0x38];
};
#endif

extern Struct_ov023_021fd7cc gPlayerInfoPanelFirstPageOpenTextMethods_ov023_021fd7cc;
extern Struct_ov023_021fd75c data_ov023_021fd75c;

extern "C" MessageWindow_02021b84* GetMessageWindow_020421a0();
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c* windowManager, int windowId, int palette);

extern "C" {
void ClearMessageParams_02046380(MessageWindow_02021b84* window);
void SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(Struct_ov023_021e7d8c* panel, int windowId, short x, short y);
#if defined(jpn)
void OpenTextWindow_0205d304(void* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
void OpenTextWindow_0205d304(void* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
}

// USA: OpenPlayerInfoPanelFirstPage_ov023_021e7d8c
// JPN: OpenPlayerInfoPanelFirstPage_ov023_021e7d8c
extern "C" ARM void OpenPlayerInfoPanelFirstPage_ov023_021e7d8c(Struct_ov023_021e7d8c* panel)
{
    MessageWindow_02021b84* messageWindow = GetMessageWindow_020421a0();
    Type_ov023_021e7d8c textMethods[3];
    *(Struct_ov023_021fd7cc*)textMethods = gPlayerInfoPanelFirstPageOpenTextMethods_ov023_021fd7cc;
    short windowYs[3];
#if defined(jpn)
    *(Struct_ov023_021e7d8c_2*)windowYs = data_ov023_021fd75c.unknown_8_;
#else
    *(Struct_ov023_021e7d8c_2*)windowYs = data_ov023_021fd75c.windowYs_32_;
#endif
    for (unsigned char i = 0; i < 3; i++)
    {
        ClearMessageParams_02046380(messageWindow);
        SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(panel, i, 2, windowYs[i]);
#if defined(jpn)
        memset(panel->pText_5d8_, 0, 0x800);
#else
        memset(panel->pText_5d8_, 0, 0x960);
#endif
        (panel->*textMethods[i])();
#if defined(jpn)
        OpenTextWindow_0205d304(panel->windowManager_78_, panel->pText_5d8_, 0, 0, 0, 1, 0);
#else
        OpenTextWindow_0205d304(panel->windowManager_78_, panel->pText_5d8_, 0, 0, 0, 1, 0, 0);
#endif
    }
    for (int i = 0; i < 3; i++)
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)panel->windowManager_78_, (unsigned char)i, 0);
}
