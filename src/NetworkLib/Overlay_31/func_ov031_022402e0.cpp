#include <globaldefs.h>

extern int data_ov031_02290fdc;
extern "C" void* RemoveFirstListEntry_ov031_0223ff38(void *listHead);

// USA: func_ov031_022402e0
extern "C" ARM void* func_ov031_022402e0(void) {
    return RemoveFirstListEntry_ov031_0223ff38(&data_ov031_02290fdc);
}
