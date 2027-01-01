#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int useSubScreen);
extern "C" void SetTaskListEnabled_ov031_0223e330(int listIndex, unsigned char isEnabled);
extern "C" void FreeSpriteDefinitions_ov031_0223bd88(int isSubScreen);
extern "C" int FreePageTitleScreenData_ov031_02223984(void);
extern "C" int FreeCursorSpritesAndList_ov031_02223708(void);
extern "C" void FreeMessageFile_ov031_02227688(void* messages);
extern "C" void FreeMessageFilePool_ov031_0222761c(void);
extern "C" int FreeConnectionSettings_ov031_02235c5c(void);
extern "C" void RequestWifiSetupExit_ov031_0222758c(void);
extern void* gWifiSetupMessages_ov031_02290c4c;

// USA: func_ov031_02227d20
extern "C" ARM void func_ov031_02227d20(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1)) return;
    if (IsBrightnessFadeActive_ov031_0223c054(0)) return;
    SetTaskListEnabled_ov031_0223e330(0, 0);
    SetTaskListEnabled_ov031_0223e330(1, 0);
    FreeSpriteDefinitions_ov031_0223bd88(1);
    FreeSpriteDefinitions_ov031_0223bd88(0);
    FreePageTitleScreenData_ov031_02223984();
    FreeCursorSpritesAndList_ov031_02223708();
    FreeMessageFile_ov031_02227688(gWifiSetupMessages_ov031_02290c4c);
    FreeMessageFilePool_ov031_0222761c();
    FreeConnectionSettings_ov031_02235c5c();
    RequestWifiSetupExit_ov031_0222758c();
}
