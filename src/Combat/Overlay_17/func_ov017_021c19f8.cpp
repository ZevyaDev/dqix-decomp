#include <globaldefs.h>

extern "C" void DrawProfileMenu_ov012_02185a24(void* profileMenu);

// USA: func_ov017_021c19f8
extern "C" ARM void func_ov017_021c19f8(void* arg0) {
    void* var0 = *(void**)((char*)arg0 + 0x20);
    if (var0) DrawProfileMenu_ov012_02185a24(var0);
}
