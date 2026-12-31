#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
enum { Enum_ov006_02159bb0_256 = 0xf8 };
#else
enum { Enum_ov006_02159bb0_256 = 0x100 };
#endif

struct KrakPotMenu_ov006_02157a60 {
    char unknown_0_[Enum_ov006_02159bb0_256];
    char unknown_100_[0x4c];
};

extern "C" short FindTouchedLayoutGroup_ov023_021e29d0(void* layout);

// USA: GetKrakPotRecipeListInput_ov006_02159bb0
extern "C" ARM unsigned char GetKrakPotRecipeListInput_ov006_02159bb0(KrakPotMenu_ov006_02157a60* menu) {
    int isConfirmTouched = 0;
    int isBackTouched = 0;
    int isSortPressed = 0;
    int isRecipeTogglePressed = 0;
    short touchedGroupId = FindTouchedLayoutGroup_ov023_021e29d0(menu->unknown_100_);
    if (touchedGroupId >= 0) {
        if (touchedGroupId == 0x41)
            isConfirmTouched = 1;
        isBackTouched = touchedGroupId == 0x42 ? 1 : 0;
        isSortPressed = touchedGroupId == 0x13 ? 1 : 0;
        isRecipeTogglePressed = touchedGroupId == 0x26 ? 1 : 0;
    } else {
        if (g_keyManager.TestKeysPressed(4))
            isSortPressed = 1;
        if (g_keyManager.TestKeysPressed(0x300))
            isRecipeTogglePressed = 1;
    }
    if (isSortPressed)
        return 1;
    if (isConfirmTouched)
        return 2;
    if (isBackTouched)
        return 3;
    if (isRecipeTogglePressed)
        return 4;
    return 0;
}
