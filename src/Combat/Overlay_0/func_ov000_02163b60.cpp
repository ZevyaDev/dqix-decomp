#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x701e
#define REGION_OFFSET_1 0x7020
#else
#define REGION_OFFSET_0 0x6e2e
#define REGION_OFFSET_1 0x6e30
#endif

// USA: ClearBossObjectIndices_ov000_02163b60
extern "C" ARM void ClearBossObjectIndices_ov000_02163b60(void* battleScene) {
    unsigned char* battleSceneBytes = (unsigned char*)battleScene;
    battleSceneBytes[REGION_OFFSET_0] = 0;
    for (int i = 0; i < 3; i++) *(unsigned short*)(battleSceneBytes + REGION_OFFSET_1 + i * 2) = 0;
}
