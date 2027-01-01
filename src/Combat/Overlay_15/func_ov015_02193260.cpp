#include <globaldefs.h>

// USA: FindFreeViewerSingleTextureArenaSlot_ov015_02193260
extern "C" ARM void* FindFreeViewerSingleTextureArenaSlot_ov015_02193260(char* scene) {
    int i;
    for (i = 0; i < 4; i++) {
        if (*(unsigned char*)(scene + i * 8 + 0x108) == 0)
            return scene + 0x104 + i * 8;
    }
    return NULL;
}
