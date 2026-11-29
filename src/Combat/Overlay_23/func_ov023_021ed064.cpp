#include <globaldefs.h>

extern "C" int IsAccoladeAdvancePressed_ov023_021ed014(struct Struct_ov023_021ec480* accoladeDisplay);

struct TextWindow_0205d0e0;
struct TextWindowManager_0205d81c;
extern "C" ARM struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" ARM int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);
extern "C" ARM void SetTextWindowPalette_0205deb4(struct TextWindowManager_0205d81c* windowManager, int windowId, int palette);

extern "C" void func_ov023_021ed194(char* arg0);
extern "C" void func_ov023_021ed354(char* arg0);
extern "C" void func_ov023_021ed4b8(void* arg0);

extern unsigned char data_ov023_021fd844[];

// USA: TrySkipAccoladeAnimation_ov023_021ed064
extern "C" ARM int TrySkipAccoladeAnimation_ov023_021ed064(void* accoladeDisplay) {
    if (IsAccoladeAdvancePressed_ov023_021ed014((struct Struct_ov023_021ec480*)accoladeDisplay) == 0) {
        return 0;
    }

    *(unsigned short*)((char*)accoladeDisplay + 0x43e) = 0;
    *(unsigned short*)((char*)accoladeDisplay + 0x43a) = 0;
    *((unsigned char*)accoladeDisplay + 0x433) = 0;
    *(short*)((char*)accoladeDisplay + 0x448) = -0x24;
    *((unsigned char*)accoladeDisplay + 0x43c) = 0;
    *(unsigned short*)((char*)accoladeDisplay + 0x438) &= ~0x40;
    *(unsigned short*)((char*)accoladeDisplay + 0x438) &= ~0x80;
    *(unsigned short*)((char*)accoladeDisplay + 0x438) |= 0x200;
    *(unsigned short*)((char*)accoladeDisplay + 0x438) |= 0x2;

    struct TextWindow_0205d0e0* titleWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)((char*)accoladeDisplay + 0xc4), 0);
    if (titleWindow != 0 && IsTextWindowOpen_0204c7e0((unsigned char*)titleWindow) != 0) {
        *(unsigned short*)((char*)accoladeDisplay + 0x438) |= 0x1;
    } else {
        func_ov023_021ed194((char*)accoladeDisplay);
    }

    if (FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)((char*)accoladeDisplay + 0xc4), 1) == 0) {
        func_ov023_021ed354((char*)accoladeDisplay);
    }
    if (FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)((char*)accoladeDisplay + 0xc4), 2) == 0) {
        func_ov023_021ed4b8(accoladeDisplay);
    }

    unsigned char windowIds[2];
    windowIds[0] = data_ov023_021fd844[2];
    windowIds[1] = data_ov023_021fd844[3];
    for (int i = 0; i < 2; i++) {
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c*)((char*)accoladeDisplay + 0xc4), windowIds[i], 0);
    }

    *(unsigned short*)((char*)accoladeDisplay + 0x438) |= 0x100;
    return 1;
}
