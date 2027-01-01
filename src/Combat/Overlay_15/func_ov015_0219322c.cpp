#include <globaldefs.h>

// USA: FindFreeViewerDollTextureArenaSlot_ov015_0219322c
extern "C" ARM void* FindFreeViewerDollTextureArenaSlot_ov015_0219322c(char* scene) {
    int i;
    for (i = 0; i < 4; i++) {
        if (*(unsigned char*)(scene + i * 8 + 0xe8) == 0)
            return scene + 0xe4 + i * 8;
    }
    return NULL;
}
