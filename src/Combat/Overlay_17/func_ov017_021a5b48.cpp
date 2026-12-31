#include <globaldefs.h>
#include "Combat/MapDisplay.h"
#include "Graphics/BGLayer.h"

struct TextWindowManager_0205cfd4;
extern "C" void InitTextWindowManager_0205cfd4(struct TextWindowManager_0205cfd4* windowManager);


extern "C" void InitTextWindow_0204c684(void*);

#if defined(jpn)
static const int kLayoutShift=0x220;
#else
static const int kLayoutShift=0;
#endif

// USA: ResetPutMapAwayButton_ov017_021a5b48
extern "C" ARM void ResetPutMapAwayButton_ov017_021a5b48(unsigned char* gameResources) {
    InitTextWindowManager_0205cfd4(*(struct TextWindowManager_0205cfd4**)(gameResources + 0x4090 - kLayoutShift));
    for (int i = 0; i < 2; i++) {
        ((BGLayer*)((struct BGLayer_02020cb8*)(gameResources + 0x4094 - kLayoutShift + i * 0x20)))->Reset();
    }
    InitTextWindow_0204c684(gameResources + 0x40d4 - kLayoutShift);
    *(int*)(gameResources + 0x41b8 - kLayoutShift) = 0;
    *(int*)(gameResources + 0x41bc - kLayoutShift) = -1;
    *(int*)(gameResources + 0x41b4 - kLayoutShift) = 0;
    *(int*)(gameResources + 0x41c0 - kLayoutShift) = 0;
}
