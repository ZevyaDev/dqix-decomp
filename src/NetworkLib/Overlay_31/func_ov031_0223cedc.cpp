#include <globaldefs.h>
#include "NitroSDK/Memory/HPXEAllocator.h"

extern HPXEAllocator* gWifiSetupAllocator_ov031_02290d3c;

// USA: func_ov031_0223cedc
extern "C" ARM void func_ov031_0223cedc(void) {
    gWifiSetupAllocator_ov031_02290d3c->RemoveFromTree();
    gWifiSetupAllocator_ov031_02290d3c = NULL;
}
