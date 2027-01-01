#include <globaldefs.h>

#if defined(jpn)
#define REGION_VALUE(j, u) (j)
#else
#define REGION_VALUE(j, u) (u)
#endif

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void DrawSpriteSetMetatileAt_ov002_02154bcc(int x, int y, void* spriteSet, int metatileIndex, unsigned char objIndex, unsigned char paletteIndex);

// USA: DrawPartyTricksWindowSprites_ov002_0215aaa4
// KEEP-NAME
extern "C" ARM void DrawPartyTricksWindowSprites_ov002_0215aaa4(char* menu) {
    struct TextWindow_0205d0e0* textWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(menu + REGION_VALUE(0xe20, 0xec8)), REGION_VALUE(0x24, 0x21));
    if (textWindow) {
        short tileX = *(short*)((char*)textWindow + 0xac);
        short windowX = tileX * 8;
        short x = windowX + 6;
        short tileY = *(short*)((char*)textWindow + 0xae);
        short windowY = tileY * 8;
        short iconYs[4];
        unsigned char i;
        iconYs[0] = windowY + 0x1a;
        iconYs[1] = windowY + 0x32;
        iconYs[2] = windowY + 0x4a;
        iconYs[3] = windowY + 0x62;
        for (i = 0; i < 4; i++) {
            void* spriteSet = *(void**)(menu + REGION_VALUE(0x19c0, 0x1a68));
            DrawSpriteSetMetatileAt_ov002_02154bcc(x, iconYs[i], spriteSet, (unsigned short)(i + 7), 0xff, 0xff);
        }
    }
}
