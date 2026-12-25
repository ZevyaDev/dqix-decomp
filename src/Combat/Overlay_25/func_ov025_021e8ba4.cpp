#include <globaldefs.h>

// USA: GetBACTResourceLevel_ov025_021e8ba4
extern "C" ARM unsigned char GetBACTResourceLevel_ov025_021e8ba4(void* bactResources) {
    return *((unsigned char*)bactResources + 0x30);
}
