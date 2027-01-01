#include <globaldefs.h>

extern "C" void CopyInnWindowsToVRAM_ov003_0215ca68(void*);

// USA: CopyInnTaskToVRAM_ov017_021bae98
extern "C" ARM void CopyInnTaskToVRAM_ov017_021bae98(void* innTask) {
    void* inn = *(void**)((char*)innTask + 0x20);
    if (inn) CopyInnWindowsToVRAM_ov003_0215ca68(inn);
}
