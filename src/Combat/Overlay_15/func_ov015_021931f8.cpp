#include <globaldefs.h>

// USA: FindFreeViewerPCTextureArenaSlot_ov015_021931f8
extern "C" ARM void* FindFreeViewerPCTextureArenaSlot_ov015_021931f8(char* scene) {
    int i;
    for (i = 0; i < 4; i++) {
        if (*(unsigned char*)(scene + i * 8 + 0xc8) == 0)
            return scene + 0xc4 + i * 8;
    }
    return NULL;
}
