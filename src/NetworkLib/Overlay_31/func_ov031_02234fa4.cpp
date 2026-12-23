#include <globaldefs.h>
#include "NitroSDK/Cache.h"

extern "C" extern int LoadToMainBG2ScreenData(int arg0, int arg1, unsigned int arg2);

extern unsigned char* gMainBG2ScreenBuffer_ov031_02290ce8;

// USA: func_ov031_02234fa4
extern "C" ARM void func_ov031_02234fa4(void) {
    if (gMainBG2ScreenBuffer_ov031_02290ce8[0x604] == 0) {
        return;
    }
    CleanInvalidateCacheRange((const void*)(gMainBG2ScreenBuffer_ov031_02290ce8 + 4), 0x600);
    LoadToMainBG2ScreenData((int)(gMainBG2ScreenBuffer_ov031_02290ce8 + 4), 0, 0x600);
    gMainBG2ScreenBuffer_ov031_02290ce8[0x604] = 0;
}
