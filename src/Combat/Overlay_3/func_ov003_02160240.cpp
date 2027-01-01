#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02160240_1187 = 0x2cb };
enum { Enum_ov003_02160240_804 = 0x20c };
enum { Enum_ov003_02160240_792 = 0x200 };
enum { Enum_ov003_02160240_912 = 0x278 };
#else
enum { Enum_ov003_02160240_1187 = 0x4a3 };
enum { Enum_ov003_02160240_804 = 0x324 };
enum { Enum_ov003_02160240_792 = 0x318 };
enum { Enum_ov003_02160240_912 = 0x390 };
#endif

struct MenuLayout_0207fd88;
extern "C" void CopyMenuLayoutBGScreenDataToVRAM_0207fd88(struct MenuLayout_0207fd88* menuLayout);
extern "C" void UploadPendingPattyPavoIndexBuffer_ov003_0216720c(char* pattyMenu);
extern "C" void CopyMemberInfoPanelToVRAM_ov003_0216757c(char* memberInfoPanel);
extern "C" void SetDisplayWindowInsideLayers_020e2d24(int* displayWindow, int layers, int isEffectEnabled);
struct YesNoWindow_020e28dc;
extern "C" int IsYesNoWindowOpen_020e28dc(struct YesNoWindow_020e28dc* yesNoWindow);
struct DisplayWindow_020439b0;
extern "C" void SetDisplayWindowEnabled_020e2cc4(struct DisplayWindow_020439b0* displayWindow, int isEnabled);
struct YesNoWindow_020e2834;
extern "C" void ApplyYesNoWindowTextColorsAndDisplayWindow_020e2834(struct YesNoWindow_020e2834* yesNoWindow);

// USA: CopyPattyPavoMenuToVRAM_ov003_02160240
extern "C" ARM void CopyPattyPavoMenuToVRAM_ov003_02160240(char* pattyMenu) {
    if (*(unsigned char*)(pattyMenu + Enum_ov003_02160240_1187) == 0) return;
    if (*(struct MenuLayout_0207fd88**)(pattyMenu + Enum_ov003_02160240_804) != 0) {
        CopyMenuLayoutBGScreenDataToVRAM_0207fd88(*(struct MenuLayout_0207fd88**)(pattyMenu + Enum_ov003_02160240_804));
    }
    UploadPendingPattyPavoIndexBuffer_ov003_0216720c(pattyMenu);
    if (*(char**)(pattyMenu + Enum_ov003_02160240_792) != 0) {
        CopyMemberInfoPanelToVRAM_ov003_0216757c(*(char**)(pattyMenu + Enum_ov003_02160240_792));
    }
    if (*(void**)(pattyMenu + Enum_ov003_02160240_912) == 0) return;
    unsigned char* window = *(unsigned char**)((char*)(*(void**)(pattyMenu + Enum_ov003_02160240_912)) + 0x10);
    int isYesNoWindowOpen;
    SetDisplayWindowInsideLayers_020e2d24((int*)(window + 0x28), 0x19, 1);
    isYesNoWindowOpen = IsYesNoWindowOpen_020e28dc((struct YesNoWindow_020e28dc*)*(void**)(pattyMenu + Enum_ov003_02160240_912));
    SetDisplayWindowEnabled_020e2cc4((struct DisplayWindow_020439b0*)(window + 0x28), isYesNoWindowOpen);
    ApplyYesNoWindowTextColorsAndDisplayWindow_020e2834((struct YesNoWindow_020e2834*)*(void**)(pattyMenu + Enum_ov003_02160240_912));
}
