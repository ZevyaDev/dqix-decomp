#include <globaldefs.h>

extern "C" void DrawProfileMenu_ov012_02185a24(void* profileMenu);

// USA: DrawProfileSettingsTask2D_ov017_021c19f8
extern "C" ARM void DrawProfileSettingsTask2D_ov017_021c19f8(void* task) {
    void* profileMenu = *(void**)((char*)task + 0x20);
    if (profileMenu) DrawProfileMenu_ov012_02185a24(profileMenu);
}
