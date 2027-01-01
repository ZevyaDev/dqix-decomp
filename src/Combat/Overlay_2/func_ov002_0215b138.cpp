#include <globaldefs.h>

#if defined(jpn)
#define REGION_VALUE(j, u) (j)
#else
#define REGION_VALUE(j, u) (u)
#endif

struct TextWindowManager_0205def8;
struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0;

extern "C" void SetTextWindowVisible_0205def8(struct TextWindowManager_0205def8* windowManager, int isVisible, int windowId);
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char* textWindow);
extern "C" void DrawSpriteSetMetatileAt_ov002_02154bcc(int x, int y, void* spriteSet, int metatileIndex, unsigned char objIndex, unsigned char paletteIndex);

// USA: DrawBagSortWindowSprites_ov002_0215b138
// KEEP-NAME
extern "C" ARM void DrawBagSortWindowSprites_ov002_0215b138(unsigned char* menu) {
    SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8*)(menu + REGION_VALUE(0xe20, 0xec8)), 0, REGION_VALUE(0x2b, 0x28));

    if (*(int*)(menu + REGION_VALUE(0x1a80, 0x1bb8)) != 4 && *(int*)(menu + REGION_VALUE(0x1a80, 0x1bb8)) != 5) {
        return;
    }
    if (*(signed char*)(menu + REGION_VALUE(0x1ae8, 0x1c20)) != 4) {
        return;
    }

    struct TextWindow_0205d0e0* textWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(menu + REGION_VALUE(0xe20, 0xec8)), REGION_VALUE(0x2b, 0x28));
    if (textWindow == 0) {
        return;
    }
    if (!IsTextWindowReady_0204c7cc((unsigned char*)textWindow)) {
        return;
    }

    int y;
    int x = *(short*)((char*)textWindow + 0xac);
    y = *(short*)((char*)textWindow + 0xae);
    y = (short)(y * 8);
    x = (short)(x * 8);

    DrawSpriteSetMetatileAt_ov002_02154bcc(x, y, *(void**)(menu + REGION_VALUE(0x19c0, 0x1a68)), REGION_VALUE(0x28, 0x26), 0x55, 0xff);

    unsigned char sortOrder = *(unsigned char*)(menu + REGION_VALUE(0x22bd, 0x248d));
    unsigned short metatileIndex = (unsigned short)(sortOrder + REGION_VALUE(0x29, 0x27));
    DrawSpriteSetMetatileAt_ov002_02154bcc(x, y, *(void**)(menu + REGION_VALUE(0x19c0, 0x1a68)), metatileIndex, 0x58, 0xff);

    SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8*)(menu + REGION_VALUE(0xe20, 0xec8)), 1, REGION_VALUE(0x2b, 0x28));
}
