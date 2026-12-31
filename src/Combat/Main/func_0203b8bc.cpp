#include <globaldefs.h>

extern "C" void func_0203b97c(void* arg0, void* arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, unsigned short arg9);

extern int gSubBG0ScreenBuffer_021065d8;
extern int gSubBG1ScreenBuffer_02105fd8;

// USA: CopyToBGScreenBuffer_0203b8bc
extern "C" ARM void CopyToBGScreenBuffer_0203b8bc(void* bgVRAMManager, int isSubScreen, int bgIndex, int x, int y, int screenData, int width, int height, unsigned short firstTile) {
    int* uploadPendingWords = (int*)bgVRAMManager + (bgIndex + isSubScreen * 4);
    uploadPendingWords[0x10] = 1;
    if (isSubScreen == 1) {
        switch (bgIndex) {
        case 0:
            func_0203b97c(bgVRAMManager, &gSubBG0ScreenBuffer_021065d8, 0x40, 0x20, x, y, screenData, width, height, firstTile);
            break;
        case 1:
            func_0203b97c(bgVRAMManager, &gSubBG1ScreenBuffer_02105fd8, 0x20, 0x18, x, y, screenData, width, height, firstTile);
            break;
        }
    }
}
