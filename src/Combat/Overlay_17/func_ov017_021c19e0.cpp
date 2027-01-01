#include <globaldefs.h>

extern "C" void CopyProfileMenuToVRAM_ov012_02185ab8(void* profileMenu);

// USA: CopyProfileSettingsTaskToVRAM_ov017_021c19e0
extern "C" ARM void CopyProfileSettingsTaskToVRAM_ov017_021c19e0(void* task) {
    void* profileMenu = *(void**)((char*)task + 0x20);
    if (profileMenu) CopyProfileMenuToVRAM_ov012_02185ab8(profileMenu);
}
