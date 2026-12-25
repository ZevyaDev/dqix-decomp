#include <globaldefs.h>

extern "C" void SetItemInfoPanelItem_ov023_021dcae0(void* panel, int itemId);

// USA: SetMenuObjectItemInfoPanelItem_ov023_021fbdcc
extern "C" ARM void SetMenuObjectItemInfoPanelItem_ov023_021fbdcc(void* object, int itemId) {
    SetItemInfoPanelItem_ov023_021dcae0((char*)object + 0x20, itemId);
}
