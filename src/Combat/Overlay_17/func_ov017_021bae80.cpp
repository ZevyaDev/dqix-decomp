#include <globaldefs.h>

extern "C" void DrawInnWindows_ov003_0215ca1c(void*);

// USA: DrawInnTask2D_ov017_021bae80
extern "C" ARM void DrawInnTask2D_ov017_021bae80(void* innTask) {
    void* inn = *(void**)((char*)innTask + 0x20);
    if (inn) DrawInnWindows_ov003_0215ca1c(inn);
}
