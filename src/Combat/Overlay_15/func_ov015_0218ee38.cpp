#include <globaldefs.h>

#include "Combat/DistanceSort.h"

struct Struct_020577cc;
extern "C" ARM void CountBeffEmitterPolygons_020577cc(struct Struct_020577cc* emitter, unsigned short* outTriangleCount, unsigned short* outQuadCount);
extern "C" void _ZN8Object3D4DrawEb(void* arg0);

// USA: DrawViewerEffectModel_ov015_0218ee38
extern "C" ARM void DrawViewerEffectModel_ov015_0218ee38(void* model) {
    *(unsigned short*)((char*)model + 0x34) = *(unsigned short*)((char*)model + 0x36) = 0;
    if (*(int*)((char*)*(void**)((char*)model + 0x28) + 0xc) != 0) {
        *(volatile unsigned int*)0x04000444 = 0;
        DrawEffectParticles_0205578c((int*)*(void**)((char*)model + 0x28));
        *(volatile unsigned int*)0x04000448 = 1;
        void* emitter = *(void**)((char*)*(void**)((char*)model + 0x28) + 4);
        if (emitter == 0) {
            *(unsigned short*)((char*)model + 0x34) = 0;
            *(unsigned short*)((char*)model + 0x36) = 0;
            return;
        }
        CountBeffEmitterPolygons_020577cc((struct Struct_020577cc*)emitter, (unsigned short*)((char*)model + 0x34), (unsigned short*)((char*)model + 0x36));
        return;
    }
    *(volatile unsigned int*)0x04000444 = 0;
    _ZN8Object3D4DrawEb(*(void**)((char*)model + 0x24));
    *(volatile unsigned int*)0x04000448 = 1;
    void* triangleCountSource = *(void**)((char*)model + 0x24);
    triangleCountSource = *(void**)((char*)triangleCountSource + 8);
    triangleCountSource = *(void**)((char*)triangleCountSource + 0x54);
    *(unsigned short*)((char*)model + 0x34) = *(unsigned short*)((char*)triangleCountSource + 0x28);
    void* quadCountSource = *(void**)((char*)model + 0x24);
    quadCountSource = *(void**)((char*)quadCountSource + 8);
    quadCountSource = *(void**)((char*)quadCountSource + 0x54);
    *(unsigned short*)((char*)model + 0x36) = *(unsigned short*)((char*)quadCountSource + 0x2a);
}
