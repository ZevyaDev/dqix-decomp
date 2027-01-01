#include <globaldefs.h>

extern int data_ov031_02290fdc;
extern "C" void* RemoveFirstListEntry_ov031_0223ff38(void *listHead);

// USA: DequeueHTTPRequestEntry_ov031_022402e0
extern "C" ARM void* DequeueHTTPRequestEntry_ov031_022402e0(void) {
    return RemoveFirstListEntry_ov031_0223ff38(&data_ov031_02290fdc);
}
