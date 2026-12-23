#include <globaldefs.h>

struct TextWindowManager_0205d0e0_2 {
    char unknown_0_[0x98];
    int pBGLayers_98_;
    void* pTextWindows_9c_;
    char unknown_a0_[0x14];
    unsigned char textWindowCount_b4_;
};
extern "C" void* GetLastOpenedTextWindow_0205d888(struct TextWindowManager_0205d0e0_2* windowManager);

struct TextWindowManager_0205d6a0 {
    char unknown_0_[0x98];
    int unknown_98_;
    int unknown_9c_;
    char unknown_a0_[0xb3 - 0xa0];
    unsigned char textWindowCapacity_b3_;
};
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);

struct TextWindow_0205d0e0 {
    char unknown_0_[0xC4];
    unsigned char unknown_c4_;
    char unknown_c5_[0xE0 - 0xC5];
};
struct TextWindowManager_0205d81c {
    char unknown_0_[0x98];
    int unknown_98_;
    struct TextWindow_0205d0e0* pTextWindows_9c_;
    char unknown_a0_[0xB3 - 0xA0];
    unsigned char textWindowCapacity_b3_;
    unsigned char unknown_b4_;
};
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);

extern unsigned char gPanelMenuAttachedWindowPairs_ov000_021834cc[8];
extern unsigned char data_ov000_021834cd[8];

// USA: func_ov000_0217629c
extern "C" ARM void func_ov000_0217629c(void* arg0) {
    if (*(void**)((char*)arg0 + 0x38) == 0) return;
    int var0 = 1;
    void* var1 = GetLastOpenedTextWindow_0205d888((struct TextWindowManager_0205d0e0_2*)*(void**)((char*)arg0 + 0x38));
    int var2;
    for (var2 = 0; var2 < 4; var2++) {
        if (gPanelMenuAttachedWindowPairs_ov000_021834cc[var2 << 1] == ((struct TextWindow_0205d0e0*)var1)->unknown_c4_) {
            var0 = 2;
            break;
        }
    }
    int var3;
    for (var3 = 0; var3 < var0; var3++) {
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)*(void**)((char*)arg0 + 0x38), 0);
    }
    var1 = GetLastOpenedTextWindow_0205d888((struct TextWindowManager_0205d0e0_2*)*(void**)((char*)arg0 + 0x38));
    if (var1 == 0) return;
    for (var2 = 0; var2 < 4; var2++) {
        if (gPanelMenuAttachedWindowPairs_ov000_021834cc[var2 << 1] == ((struct TextWindow_0205d0e0*)var1)->unknown_c4_) {
            int var4 = data_ov000_021834cd[var2 << 1];
            struct TextWindow_0205d0e0* var5 = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)*(void**)((char*)arg0 + 0x38), var4);
            if (var5 != 0) {
                *(short*)((char*)var5 + 0xc2) = 0;
            }
            return;
        }
    }
}
