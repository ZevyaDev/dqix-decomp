#include <globaldefs.h>

extern "C" void SetPolygonAttributes_0207076c(int lights, int mode, int culling, int polygonId, int alpha, int miscFlags);
extern "C" void WriteVertex_02070798(int x, int y, int z);

struct Struct_020e8804 {
    int vertexCoordinates_0_[12];
};

extern struct Struct_020e8804 gQuadVertexPositions_020e8804;

// USA: DrawColorFade_0207051c
extern "C" ARM void DrawColorFade_0207051c(int colorFade, int color, int alpha) {
    struct Struct_020e8804 vertexPositions = gQuadVertexPositions_020e8804;

    *(volatile int*)0x40004a8 = 0x900000;
    SetPolygonAttributes_0207076c(0, 0, 3, 0x3a, alpha, 0x8000);

    *(volatile int*)0x4000444 = 0;
    *(volatile int*)0x400046c = 0x100000;
    *(volatile int*)0x400046c = 0xc0000;
    *(volatile int*)0x400046c = 0;
    *(volatile int*)0x4000500 = 1;
    *(volatile int*)0x4000480 = color;

    WriteVertex_02070798((short)vertexPositions.vertexCoordinates_0_[0], (short)vertexPositions.vertexCoordinates_0_[1], (short)vertexPositions.vertexCoordinates_0_[2]);
    WriteVertex_02070798((short)vertexPositions.vertexCoordinates_0_[3], (short)vertexPositions.vertexCoordinates_0_[4], (short)vertexPositions.vertexCoordinates_0_[5]);
    WriteVertex_02070798((short)vertexPositions.vertexCoordinates_0_[6], (short)vertexPositions.vertexCoordinates_0_[7], (short)vertexPositions.vertexCoordinates_0_[8]);
    WriteVertex_02070798((short)vertexPositions.vertexCoordinates_0_[9], (short)vertexPositions.vertexCoordinates_0_[10], (short)vertexPositions.vertexCoordinates_0_[11]);

    *(volatile int*)0x4000504 = 0;
    *(volatile int*)0x4000448 = 1;

    if (alpha != 0x1f) return;

    SetPolygonAttributes_0207076c(0, 0, 3, 0x3a, 0, 0x8000);

    *(volatile int*)0x4000444 = 0;
    *(volatile int*)0x400046c = 0x100000;
    *(volatile int*)0x400046c = 0xc0000;
    *(volatile int*)0x400046c = 0;
    *(volatile int*)0x4000500 = 1;
    *(volatile int*)0x4000480 = color;

    WriteVertex_02070798(vertexPositions.vertexCoordinates_0_[0] << 16 >> 16, vertexPositions.vertexCoordinates_0_[1] << 16 >> 16, vertexPositions.vertexCoordinates_0_[2] << 16 >> 16);
    WriteVertex_02070798(vertexPositions.vertexCoordinates_0_[3] << 16 >> 16, vertexPositions.vertexCoordinates_0_[4] << 16 >> 16, vertexPositions.vertexCoordinates_0_[5] << 16 >> 16);
    WriteVertex_02070798(vertexPositions.vertexCoordinates_0_[6] << 16 >> 16, vertexPositions.vertexCoordinates_0_[7] << 16 >> 16, vertexPositions.vertexCoordinates_0_[8] << 16 >> 16);
    WriteVertex_02070798(vertexPositions.vertexCoordinates_0_[9] << 16 >> 16, vertexPositions.vertexCoordinates_0_[10] << 16 >> 16, vertexPositions.vertexCoordinates_0_[11] << 16 >> 16);

    *(volatile int*)0x4000504 = 0;
    *(volatile int*)0x4000448 = 1;
}
