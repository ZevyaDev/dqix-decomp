#include <globaldefs.h>
#include "Graphics/TextureArena.h"

extern int gTextureArenaImageSizes_ov023_021fd6ac[];
extern int gTextureArenaPaletteSizes_ov023_021fd6fc[];

// USA: func_ov023_021e4fd8
extern "C" ARM void func_ov023_021e4fd8(void* arg0) {
    char* var0;
    int var1;
    var0 = (char*)arg0 + 0x394;
    var1 = 0;
    var0 = var0 + 0x400;
    for (; var1 < 10; var1++) {
        ((TextureArena*)(var0 + var1 * 0x70))->Initialize(gTextureArenaImageSizes_ov023_021fd6ac[var1], gTextureArenaPaletteSizes_ov023_021fd6fc[var1]);
    }
}
