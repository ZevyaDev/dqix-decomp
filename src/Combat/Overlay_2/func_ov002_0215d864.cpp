#include "std_library_functions.h"
#include <globaldefs.h>

extern "C" void GetMenuWindowRect_ov002_02157030(void *menu, int windowId, short *x, short *y, short *width, short *height);
extern "C" void SetNextTextWindow_ov002_0215be00(void *menu, int windowId, int x, int y);
extern "C" void BuildImportantItemsWindowText_ov002_0215d950(void *menu, void *buffer, int hasFrame);
#if defined(jpn)
#define RG(u, j) (j)
extern "C" int OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
#define RG(u, j) (u)
extern "C" int OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov002_0215d864 {
    char unknown_0_[RG(0xbd0, 0xa98)];
    void *pTextBuffer_bd0_;
};
struct Struct_ov002_0215d864_2 {
    char unknown_0_[RG(0xbb8, 0xa80)];
    int activeWindowId_bb8_;
};
struct Struct_ov002_0215d864_3 {
    char unknown_0_[0x58];
    int pageCount_58_;
};

// USA: OpenImportantItemsWindow_ov002_0215d864
extern "C" ARM int OpenImportantItemsWindow_ov002_0215d864(char *menu) {
    struct Struct_ov002_0215d864_3 *windowManager = (struct Struct_ov002_0215d864_3 *) (menu + RG(0x2c8 + 0xc00, 0xe20)) + 1;
    windowManager--;
    int hasPageArrows = 0;
    if (windowManager->pageCount_58_ > 1) {
        hasPageArrows = 1;
    }
    short x = 0, y = 0, width = 1, height = 1;
    GetMenuWindowRect_ov002_02157030(menu, 3, &x, &y, &width, &height);
    x = x + width;
    SetNextTextWindow_ov002_0215be00(menu, ((struct Struct_ov002_0215d864_2 *) (menu + 0x1000))->activeWindowId_bb8_ & 0xff, x, 1);

    memset(((struct Struct_ov002_0215d864 *) (menu + 0x1000))->pTextBuffer_bd0_, 0, RG(0x960, 0x800));
    BuildImportantItemsWindowText_ov002_0215d950(menu, ((struct Struct_ov002_0215d864 *) (menu + 0x1000))->pTextBuffer_bd0_, 0);

#if defined(jpn)
    return OpenTextWindow_0205d304(menu + 0xe20, ((struct Struct_ov002_0215d864 *) (menu + 0x1000))->pTextBuffer_bd0_, 0, 0, hasPageArrows, 1, 0);
#else
    return OpenTextWindow_0205d304(menu + 0xec8, ((struct Struct_ov002_0215d864 *) (menu + 0x1000))->pTextBuffer_bd0_, 0, 0, hasPageArrows, 1, 0, 0);
#endif
}
