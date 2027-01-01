#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Graphics3D/RenderConfig.h"
#include "NitroSDK/Matrix.h"
#include "Input/Input.h"

struct Struct_ov009_0218aa28
{
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_ov015_0218f44c_2;
struct Struct_ov015_0218c03c_2;

struct Struct_ov015_02190acc
{
    char unknown_0_[0x34];
    Struct_ov015_0218c03c_2* unknown_34_;
};

void Vector3fixMultiplyScalar(const Vector3i* in, int scale, Vector3i* out);
extern "C" void MoveViewerModel_ov015_0218f44c(Struct_ov015_0218f44c_2* model, Struct_ov009_0218aa28 movement);
extern "C" void RotateViewerModel_ov015_0218f5f8(Struct_ov015_0218c03c_2* model, int turnAngle);

// USA: UpdateViewerModelControl_ov015_02191874
extern "C" ARM void UpdateViewerModelControl_ov015_02191874(Struct_ov015_02190acc* scene)
{
    if (scene->unknown_34_ == NULL)
        return;
    GameState::GetInstance();
    Vector3fix movement = {0};
    Matrix3x3 inverseViewRotation;
    if (g_keyManager.TestKeysHeld(0x40))
        movement.z = -0x199;
    if (g_keyManager.TestKeysHeld(0x80))
        movement.z = 0x199;
    if (g_keyManager.TestKeysHeld(0x10))
        movement.x = 0x199;
    if (g_keyManager.TestKeysHeld(0x20))
        movement.x = -0x199;
    memcpy(&inverseViewRotation, Nitro3DRenderConfig::GetInverseViewMatrix(), sizeof(inverseViewRotation));
    Mat3x3_ApplyToVector(&movement, &inverseViewRotation, &movement);
    movement.y = 0;
    Vector3fix_Normalize(&movement, &movement);
    Vector3fixMultiplyScalar(&movement, 0x199, &movement);
    if (g_keyManager.TestKeysHeld(0x400))
        movement.y += 0x199;
    if (g_keyManager.TestKeysHeld(0x800))
        movement.y -= 0x199;
    MoveViewerModel_ov015_0218f44c((Struct_ov015_0218f44c_2*)scene->unknown_34_, *(Struct_ov009_0218aa28*)&movement);
    if (g_keyManager.TestKeysHeld(0x200))
        RotateViewerModel_ov015_0218f5f8(scene->unknown_34_, 0x199);
    if (g_keyManager.TestKeysHeld(0x100))
        RotateViewerModel_ov015_0218f5f8(scene->unknown_34_, -0x199);
}
