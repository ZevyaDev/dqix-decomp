#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void SetNextTextWindow_ov002_0215be00(void* menu, int windowId, int x, int y);
extern "C" void BuildOrganiseItemsMemberListWindowText_ov002_0215db8c(void* menu, void* buffer, int hasFrame);
#if defined(jpn)
#define RG(u, j) (j)
extern "C" void GetMenuWindowRect_ov002_02157030(void* menu, int windowId, short* x, short* y, short* width, short* height);
extern "C" void OpenTextWindow_0205d304(void* windowManager, int text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
#define RG(u, j) (u)
extern "C" void OpenTextWindow_0205d304(void* windowManager, int text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
extern "C" void OpenTargetItemListWindow_ov002_0215ddbc(void* menu);

struct TextWindowManager_0205dee8 {
    char unknown_0_[0xb0];
    unsigned char cursorWindowId_b0_;
};
extern "C" void SetCursorTextWindow_0205dee8(struct TextWindowManager_0205dee8* windowManager, int windowId);

struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(struct TextWindowManager_0205d81c* windowManager, int windowId, int palette);

// USA: OpenOrganiseItemsMemberListWindow_ov002_0215dae0
extern "C" ARM void OpenOrganiseItemsMemberListWindow_ov002_0215dae0(unsigned char* menu) {
#if defined(jpn)
    short x = 0, y = 0, width = 1, height = 1;
    GetMenuWindowRect_ov002_02157030(menu, 4, &x, &y, &width, &height);
    x = x + width;
    y -= 3;
    x -= 2;
    SetNextTextWindow_ov002_0215be00(menu, (*(int*)(menu + 0x1000 + 0xa80)) & 0xff, x, y);
#else
    SetNextTextWindow_ov002_0215be00(menu, (*(int*)(menu + 0x1000 + 0xbb8)) & 0xff, 5, 1);
#endif

    memset(*(void**)(menu + 0x1000 + RG(0xbd0, 0xa98)), 0, RG(0x960, 0x800));

    BuildOrganiseItemsMemberListWindowText_ov002_0215db8c(menu, *(void**)(menu + 0x1000 + RG(0xbd0, 0xa98)), 0);

#if defined(jpn)
    OpenTextWindow_0205d304(menu + 0xe20, *(int*)(menu + 0x1000 + 0xa98), 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(menu + 0x2c8 + 0xc00, *(int*)(menu + 0x1000 + 0xbd0), 0, 1, 0, 1, 0, 0);
#endif

    OpenTargetItemListWindow_ov002_0215ddbc(menu);

    SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8*)(menu + RG(0x2c8 + 0xc00, 0xe20)), RG(0xb, 0xc));

    SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c*)(menu + RG(0x2c8 + 0xc00, 0xe20)), RG(0xb, 0xc), 0);
}
