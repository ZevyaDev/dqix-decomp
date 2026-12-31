#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_ov004_0215de9c func_ov002_0215ef64
#endif

extern "C" void GetMenuWindowRect_ov002_02157030(void* menu, unsigned char windowId, short* x, short* y, short* width, short* height);
struct TextWindowManager_0205de24_2;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);
extern "C" void SetNextTextWindow_ov002_0215be00(void* menu, int windowId, int x, int y);
extern "C" void func_ov004_0215de9c(void* arg0, void* arg1, int arg2);
#if defined(jpn)
#define RG(u, j) (j)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
#define RG(u, j) (u)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenTargetItemListWindow_ov002_0215ddbc
extern "C" ARM void OpenTargetItemListWindow_ov002_0215ddbc(unsigned char* menu) {
    short x = 0, y = 0, width = 1, height = 1;
    unsigned char windowId = (unsigned char)*(int*)(menu + 0x1000 + RG(0xbb8, 0xa80));
    GetMenuWindowRect_ov002_02157030(menu, windowId, &x, &y, &width, &height);
    x = x + width;
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)(menu + RG(0x2c8 + 0xc00, 0xe20)), 0, 3);
    SetNextTextWindow_ov002_0215be00(menu, RG(0xd, 0xe), x, y);
    memset(*(void**)(menu + 0x1000 + RG(0xbd0, 0xa98)), 0, RG(0x960, 0x800));
    func_ov004_0215de9c(menu, *(void**)(menu + 0x1000 + RG(0xbd0, 0xa98)), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(menu + 0xe20, *(void**)(menu + 0x1000 + 0xa98), 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304(menu + 0x2c8 + 0xc00, *(void**)(menu + 0x1000 + RG(0xbd0, 0xa98)), 0, 0, 0, 1, 0, 0);
#endif
}
