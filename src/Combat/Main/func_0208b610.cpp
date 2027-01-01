#include <globaldefs.h>
#include <NitroSDK/Matrix.h>
#include <NitroSDK/Graphics3D/RenderConfig.h>

#if defined(jpn)
#define func_02016d8c func_02016b2c
#endif


extern "C" void func_02016d8c(void* arg0);
fix32_t fix32cos(int x);
fix32_t fix32sin(int x);
extern "C" void SetTexImageParams_0208b548(int textureFormat, int texCoordTransformMode, int logWidth, int logHeight, int repeatFlags, int flipFlags, int isColor0Transparent, unsigned int textureVRAMOffset);
extern "C" ARM void SetPolygonAttributes_0208b588(unsigned int lights, unsigned int mode, unsigned int culling,
                                  unsigned int polygonId, unsigned int alpha, unsigned int miscFlags);

// USA: DrawBoxSides_0208b610
extern "C" ARM void DrawBoxSides_0208b610(Vector3fix position, unsigned short color, int width, int height, int depth, short rotationY) {
    Nitro3DRenderConfig::SetObjectPosition(&position);
    fix32_t cosine = fix32cos(rotationY);
    fix32_t sine = fix32sin(rotationY);
    Matrix3x3 rotationMatrix;
    Mat3x3_WriteRotationY(&rotationMatrix, sine, cosine);
    func_02016d8c(&rotationMatrix);
    Vector3fix scale;
    scale.x = width;
    scale.y = height;
    scale.z = depth;
    Nitro3DRenderConfig::SetObjectScale(&scale);
    Nitro3DRenderConfig::SubmitToFifo();
    SetTexImageParams_0208b548(0, 0, 1, 1, 0, 0, 0, 0);
    SetPolygonAttributes_0208b588(0, 0, 3, 0, 0, 0);
    *(volatile unsigned int*)0x04000500 = 1;
    *(volatile unsigned int*)0x04000480 = color;
    *(volatile unsigned int*)0x0400048c = 0x08000800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x0400048c = 0xf8000800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x0400048c = 0xf800f800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x0400048c = 0x0800f800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x0400048c = 0x08000800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0xf8000800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0xf800f800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0x0800f800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0x08000800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x0400048c = 0x08000800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0xf8000800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0xf8000800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x0400048c = 0x0800f800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x0400048c = 0x0800f800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0xf800f800;
    *(volatile unsigned int*)0x0400048c = 0x0000f800;
    *(volatile unsigned int*)0x0400048c = 0xf800f800;
    *(volatile unsigned int*)0x0400048c = 0x00000800;
    *(volatile unsigned int*)0x04000504 = 0;
}
