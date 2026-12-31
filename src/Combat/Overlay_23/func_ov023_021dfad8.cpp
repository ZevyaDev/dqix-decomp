#include <globaldefs.h>

extern "C" void UpdateItemInfoPanelLoad_ov023_021dfb4c(void*);

#if defined(jpn)
#define MODE_OFFSET 0x6f9
#define FLAGS_OFFSET 0x6f0
#else
#define MODE_OFFSET 0x77d
#define FLAGS_OFFSET 0x774
#endif

// USA: UpdateItemInfoPanelLoadAndBG0_ov023_021dfad8
extern "C" ARM void UpdateItemInfoPanelLoadAndBG0_ov023_021dfad8(char* panel) {
    UpdateItemInfoPanelLoad_ov023_021dfb4c(panel);
    if (*(signed char*)(panel + MODE_OFFSET) != 2) return;
    unsigned short flags = *(unsigned short*)(panel + FLAGS_OFFSET);
    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    if (flags & 0x800) {
        unsigned int visibleLayers = (*displayControl & 0x1f00) >> 8;
        *displayControl = (*displayControl & ~0x1f00) | ((visibleLayers | 1) << 8);
    } else {
        unsigned int previousLayers = (*displayControl & 0x1f00) >> 8;
        *displayControl = (*displayControl & ~0x1f00) | ((previousLayers & ~1) << 8);
    }
}
