#include <globaldefs.h>

extern "C" void* FindMenuItemInfoPanelObject_ov004_02157054(void* menu, int id);
extern "C" void* GetMenuObjectItemInfoPanel_ov023_021fbdec(void* object);

// USA: FindMenuItemInfoPanel_ov004_02157088
extern "C" ARM void* FindMenuItemInfoPanel_ov004_02157088(void* menu, int id) {
    void* object = FindMenuItemInfoPanelObject_ov004_02157054(menu, id);
    if (!object) return NULL;
    return GetMenuObjectItemInfoPanel_ov023_021fbdec(object);
}
