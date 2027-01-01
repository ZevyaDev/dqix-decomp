#include <globaldefs.h>

extern "C" unsigned int GetSubBG0ScreenBase(void);
extern "C" unsigned int GetMainBG1ScreenBase(void);
extern "C" unsigned int GetMainBG2ScreenBase(void);

// USA: GetItemInfoPanelBGScreenBase_ov023_021db2b8
extern "C" ARM unsigned int GetItemInfoPanelBGScreenBase_ov023_021db2b8(int isSubScreen, int isMainBG1) {
    if (isSubScreen == 1) {
        return GetSubBG0ScreenBase();
    }
    if (isMainBG1 != 0) {
        return GetMainBG1ScreenBase();
    }
    return GetMainBG2ScreenBase();
}
