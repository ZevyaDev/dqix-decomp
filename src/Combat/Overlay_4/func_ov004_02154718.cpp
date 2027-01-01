#include <globaldefs.h>

extern "C" void ShowCollectedWeaponCount_ov004_02154618(void* menu);
extern "C" void* FindMenuWindowById_ov004_02153944(void* menu, int id);
extern "C" void RedrawMenuWindow_ov023_021f809c(void* window, void* menu);

// USA: RefreshCollectedWeaponCountWindow_ov004_02154718
extern "C" ARM void* RefreshCollectedWeaponCountWindow_ov004_02154718(void* menu) {
    void* window;
    ShowCollectedWeaponCount_ov004_02154618(menu);
    window = FindMenuWindowById_ov004_02153944(menu, 0x37);
    if (window) {
        RedrawMenuWindow_ov023_021f809c(window, menu);
    }
    return 0;
}
