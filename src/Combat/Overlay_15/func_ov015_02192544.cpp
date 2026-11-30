#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int func_020100cc(char* arg0);
struct Struct_0204a120_2;
extern "C" void InitKeyControlledCamera_020a2cf0(struct Struct_0204a120_2* camera);
struct KeyControlledCamera_020a3568;
extern "C" void SetKeyControlledCameraMode_020a3568(struct KeyControlledCamera_020a3568* camera, int mode);
extern "C" void GetCameraOrbit_0202e7d4(unsigned char* camera, int* yaw, int* height, int* distance);
extern "C" void SetCameraOrbit_0202e5d8(void* camera, int angle, int height, int distance);

// USA: func_ov015_02192544
extern "C" ARM void func_ov015_02192544(void) {
    GameState* var0 = GameState::GetInstance();
    if (var0 == 0) {
        return;
    }
    int var1 = func_020100cc((char*)var0);
    if (var1 == 0) {
        return;
    }
    InitKeyControlledCamera_020a2cf0((struct Struct_0204a120_2*)var1);
    SetKeyControlledCameraMode_020a3568((struct KeyControlledCamera_020a3568*)var1, 2);
    int var2, var3, var4;
    GetCameraOrbit_0202e7d4((unsigned char*)var1, &var2, &var3, &var4);
    SetCameraOrbit_0202e5d8((void*)var1, var2, 0x13d7, var4);
}
