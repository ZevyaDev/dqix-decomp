#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x485
#else
#define REGION_OFFSET_0 0x445
#endif


// USA: HidePanel_ov000_0217f5d0
extern "C" ARM void HidePanel_ov000_0217f5d0(void* panel) {
    *(unsigned char*)((char*)panel + REGION_OFFSET_0) = 0;
}
