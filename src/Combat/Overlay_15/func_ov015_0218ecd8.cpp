#include <globaldefs.h>
#include "NitroSDK/Graphics3D/RenderConfig.h"

struct Struct_0208b5b4 { int x_0_, y_4_, z_8_; };

extern "C" void DrawBoxSidesFromBase_0208b5b4(struct Struct_0208b5b4 basePositionAndWidth, struct Struct_0208b5b4 height, short depth, unsigned short rotationY);
extern "C" void _ZN8Object3D4DrawEb(void* arg0);

// USA: DrawViewerMonsterModel_ov015_0218ecd8
extern "C" ARM void DrawViewerMonsterModel_ov015_0218ecd8(void* model) {
    if (*(void**)((char*)model + 0x10) != 0 && *(unsigned char*)((char*)*(void**)model + 0x19e) != 0) {
        struct Struct_0208b5b4 boxBasePosition = *(struct Struct_0208b5b4*)((char*)*(void**)((char*)model + 0x24) + 0x44);
        struct Struct_0208b5b4 boxSize;
        boxSize.x_0_ = *(short*)((char*)*(void**)((char*)model + 0x10) + 0xc) * 4;
        boxSize.y_4_ = *(short*)((char*)*(void**)((char*)model + 0x10) + 0xe);
        boxSize.z_8_ = boxSize.x_0_;
        Nitro3DRenderConfig::SubmitToFifo();
        DrawBoxSidesFromBase_0208b5b4(boxBasePosition, boxSize, 0, 0x7fff);
    }
    *(volatile unsigned int*)0x04000444 = 0;
    _ZN8Object3D4DrawEb(*(void**)((char*)model + 0x24));
    Nitro3DRenderConfig::SubmitToFifo();
    *(volatile unsigned int*)0x04000448 = 1;
    *(unsigned short*)((char*)model + 0x34) = *(unsigned short*)((char*)model + 0x36) = 0;
    void* triangleCountSource = *(void**)((char*)model + 0x24);
    triangleCountSource = *(void**)((char*)triangleCountSource + 8);
    triangleCountSource = *(void**)((char*)triangleCountSource + 0x54);
    *(unsigned short*)((char*)model + 0x34) = *(unsigned short*)((char*)triangleCountSource + 0x28);
    void* quadCountSource = *(void**)((char*)model + 0x24);
    quadCountSource = *(void**)((char*)quadCountSource + 8);
    quadCountSource = *(void**)((char*)quadCountSource + 0x54);
    *(unsigned short*)((char*)model + 0x36) = *(unsigned short*)((char*)quadCountSource + 0x2a);
}
