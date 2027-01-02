#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

extern "C" void GetMenuWindowRect_ov002_02157030(void* menu, int windowId, short* x, short* y, short* width, short* height);
extern "C" void SetNextTextWindow_ov002_0215be00(void* menu, int windowId, int x, int y);
extern "C" void BuildItemCommandWindowText_ov002_0215cd98(void* menu, void* buffer, int arg2);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov002_0215ccc4 { char unknown_0_[RG(0xbd0, 0xa98)]; void* pTextBuffer_bd0_; };
struct Struct_ov002_0215ccc4_2 { char unknown_0_[RG(0xbb8, 0xa80)]; int activeWindowId_bb8_; };

// USA: OpenItemCommandWindow_ov002_0215ccc4
extern "C" ARM void OpenItemCommandWindow_ov002_0215ccc4(char* menu) {
    short x = 0, y = 0, width = 1, height = 1;
    GetMenuWindowRect_ov002_02157030(menu, 4, &x, &y, &width, &height);
    x = x + 1;
    y = y + 8;
    SetNextTextWindow_ov002_0215be00(menu, ((struct Struct_ov002_0215ccc4_2*)(menu + 0x1000))->activeWindowId_bb8_ & 0xff, x, y);

    memset(((struct Struct_ov002_0215ccc4*)(menu + 0x1000))->pTextBuffer_bd0_, 0, RG(0x960, 0x800));
    BuildItemCommandWindowText_ov002_0215cd98(menu, ((struct Struct_ov002_0215ccc4*)(menu + 0x1000))->pTextBuffer_bd0_, 0);

#if defined(jpn)
    OpenTextWindow_0205d304(menu + 0xe20, ((struct Struct_ov002_0215ccc4*)(menu + 0x1000))->pTextBuffer_bd0_, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(menu + 0xec8, ((struct Struct_ov002_0215ccc4*)(menu + 0x1000))->pTextBuffer_bd0_, 0, 1, 0, 1, 0, 0);
#endif
}
