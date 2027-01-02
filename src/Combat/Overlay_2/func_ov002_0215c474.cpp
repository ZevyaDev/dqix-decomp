#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void GetMenuWindowRect_ov002_02157030(void* menu, unsigned int windowId, short* x, short* y, short* width, short* height);
extern "C" void SetNextTextWindow_ov002_0215be00(void* menu, int windowId, int x, int y);
extern "C" void BuildItemCategoryWindowText_ov002_0215c52c(void* menu, void* buffer, int hasFrame);
#if defined(jpn)
#define RG(u, j) (j)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
#define RG(u, j) (u)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenItemCategoryWindow_ov002_0215c474
extern "C" ARM void OpenItemCategoryWindow_ov002_0215c474(char* menu) {
    short x = 0;
    short y = 0;
    short width = 1;
    short height = 1;
    GetMenuWindowRect_ov002_02157030(menu, 1, &x, &y, &width, &height);

    SetNextTextWindow_ov002_0215be00(menu, (*(int*)(menu + 0x1000 + RG(0xbb8, 0xa80))) & 0xff, x, y);

    memset(*(void**)(menu + 0x1000 + RG(0xbd0, 0xa98)), 0, RG(0x960, 0x800));

    BuildItemCategoryWindowText_ov002_0215c52c(menu, *(void**)(menu + 0x1000 + RG(0xbd0, 0xa98)), 0);

#if defined(jpn)
    OpenTextWindow_0205d304(menu + 0xe20, *(void**)(menu + 0x1000 + 0xa98), 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(menu + 0x2c8 + 0xc00, *(void**)(menu + 0x1000 + 0xbd0), 0, 1, 0, 1, 0, 0);
#endif
}
