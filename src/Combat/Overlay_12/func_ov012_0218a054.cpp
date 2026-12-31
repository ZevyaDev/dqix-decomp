#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void SetNextTextWindow_ov012_021893b4(void *profileMenu, int windowId, int x, int y);
extern "C" void BuildProfileBirthMonthText_ov012_0218a2b8(void *profileMenu, void *buffer, int hasFrame);
extern "C" void BuildProfileBirthDateRightText_ov012_0218a1f4(void *profileMenu, void *buffer, int hasFrame);
extern "C" void BuildProfileBirthDateLeftText_ov012_0218a374(void *profileMenu, void *buffer, int hasFrame);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c*, int, int);

// USA: OpenProfileBirthDateWindows_ov012_0218a054
extern "C" ARM void OpenProfileBirthDateWindows_ov012_0218a054(char *profileMenu) {
    SetNextTextWindow_ov012_021893b4(profileMenu, 0x10, R(0x18,0x17), 0x15);
    memset(*(void **)(profileMenu + R(0x1344,0x1374)), 0, R(0x800,0x960));
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 0, 0, 1, 0, 0);
#endif

    SetNextTextWindow_ov012_021893b4(profileMenu, 8, R(0xd,0xa), 8);
    memset(*(void **)(profileMenu + R(0x1344,0x1374)), 0, R(0x800,0x960));
    BuildProfileBirthMonthText_ov012_0218a2b8(profileMenu, *(void **)(profileMenu + R(0x1344,0x1374)), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0, 0);
#endif
#endif
#endif

    SetNextTextWindow_ov012_021893b4(profileMenu, R(9,7), R(0x16,0x13), 8);
    memset(*(void **)(profileMenu + R(0x1344,0x1374)), 0, R(0x800,0x960));
    BuildProfileBirthDateRightText_ov012_0218a1f4(profileMenu, *(void **)(profileMenu + R(0x1344,0x1374)), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0, 0);
#endif
#endif
#endif

    SetNextTextWindow_ov012_021893b4(profileMenu, *(unsigned char *)(profileMenu + R(0x1341,0x1371)), 1, 8);
    memset(*(void **)(profileMenu + R(0x1344,0x1374)), 0, R(0x800,0x960));
    BuildProfileBirthDateLeftText_ov012_0218a374(profileMenu, *(void **)(profileMenu + R(0x1344,0x1374)), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(profileMenu + R(0x90,0xac), *(void **)(profileMenu + R(0x1344,0x1374)), 0, 1, 0, 1, 0, 0);
#endif
#endif
#endif

    SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(profileMenu + R(0x90,0xac)), 0x10, 0);
}
