#include <globaldefs.h>
#include "std_library_functions.h"

struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);

extern "C" void SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(void* panel, int windowId, int x, int y);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov023_021e802c;
extern "C" void AppendPlayerInfoPanelProfileText_ov023_021e8cc0(struct Struct_ov023_021e802c* panel);
extern "C" void BuildPlayerInfoPanelGreetingText_ov023_021e8cdc(void* panel);
extern "C" void AppendCenteredPlayerInfoName_ov023_021e8e34(void* playerInfoPanel);
extern "C" void AppendPlayerInfoPanelDownTriangle_ov023_021e8ef8(void* playerInfoPanel);

struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(struct TextWindowManager_0205d81c* windowManager, int windowId, int palette);

struct Struct_ov023_021e802c_2 {
    char unknown_0_[0x5d8];
    void* pText_5d8_;
};

// USA: OpenPlayerInfoPanelGreetingPage_ov023_021e802c
extern "C" ARM void OpenPlayerInfoPanelGreetingPage_ov023_021e802c(struct Struct_ov023_021e802c_2* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e802c_2400=0x800};
#else
 enum {Enum_ov023_021e802c_2400=0x960};
#endif
    CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)((char*)panel + 0x78), 1);
    SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(panel, 0xc, 0, 5);
    memset(panel->pText_5d8_, 0, Enum_ov023_021e802c_2400);
    AppendPlayerInfoPanelProfileText_ov023_021e8cc0((struct Struct_ov023_021e802c*)panel);
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 0, 0, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->field5d8, 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 0, 0, 0, 0, 0, 1);
#endif

#endif

    SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(panel, 0xd, 0, 0x10);
    memset(panel->pText_5d8_, 0, Enum_ov023_021e802c_2400);
    BuildPlayerInfoPanelGreetingText_ov023_021e8cdc(panel);
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 0, 0, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->field5d8, 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 0, 0, 0, 0, 0, 1);
#endif

#endif

    SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(panel, 0xe, 0, 2);
    memset(panel->pText_5d8_, 0, Enum_ov023_021e802c_2400);
    AppendCenteredPlayerInfoName_ov023_021e8e34(panel);
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 1, 0, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->field5d8, 1, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 1, 0, 0, 1, 0, 0);
#endif

#endif

    SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(panel, 0xf, 0, 0xd);
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 1, 0, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->field5d8, 1, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 1, 0, 0, 1, 0, 0);
#endif

#endif

    SetNextPlayerInfoPanelTextWindow_ov023_021e7cec(panel, 0x10, 0xf, 0xd);
    memset(panel->pText_5d8_, 0, Enum_ov023_021e802c_2400);
    AppendPlayerInfoPanelDownTriangle_ov023_021e8ef8(panel);
#if defined(jpn)
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 1, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304((char*)panel + 0x78, panel->pText_5d8_, 1, 1, 0, 1, 0, 1);
#endif

    for (int i = 0; i < 5; i++) {
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c*)((char*)panel + 0x78), (unsigned char)(i + 0xc), 0);
    }
}
