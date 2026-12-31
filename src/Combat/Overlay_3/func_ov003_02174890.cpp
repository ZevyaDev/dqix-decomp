#include <globaldefs.h>

#if defined(jpn)
#define FLAG_OFFSET_02174890 0xfba
#define CONTAINER_OFFSET_02174890 0x818
#else
#define FLAG_OFFSET_02174890 (0x1000 + 0x3e)
#define CONTAINER_OFFSET_02174890 0x89c
#endif

struct MenuLayout_0207fd88;
extern "C" void CopyMenuLayoutBGScreenDataToVRAM_0207fd88(struct MenuLayout_0207fd88* menuLayout);
struct YesNoWindow_020e2834;
extern "C" void ApplyYesNoWindowTextColorsAndDisplayWindow_020e2834(struct YesNoWindow_020e2834* yesNoWindow);

// USA: CopyShopMenuToVRAM_ov003_02174890
extern "C" ARM void CopyShopMenuToVRAM_ov003_02174890(char* shop) {
    if (*(unsigned char*)(shop + FLAG_OFFSET_02174890) == 0) return;
    struct MenuLayout_0207fd88* menuLayout = *(struct MenuLayout_0207fd88**)(shop + CONTAINER_OFFSET_02174890);
    CopyMenuLayoutBGScreenDataToVRAM_0207fd88(menuLayout);
    struct YesNoWindow_020e2834* yesNoWindow = *(struct YesNoWindow_020e2834**)shop;
    if (yesNoWindow == NULL) return;
    ApplyYesNoWindowTextColorsAndDisplayWindow_020e2834(yesNoWindow);
}
