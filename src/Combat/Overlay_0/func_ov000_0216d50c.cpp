#include <globaldefs.h>

extern "C" void UpdateBattleCameraFromAnchor_ov000_0216d560(void* camera, int objectIndex);
extern "C" void UpdateCamera_0202e0a4(void* camera);

// USA: func_ov000_0216d50c
extern "C" ARM void func_ov000_0216d50c(void* arg0) {
    int var0 = *(int*)((char*)arg0 + 0x224);
    if (var0 >= 0) {
        UpdateBattleCameraFromAnchor_ov000_0216d560(arg0, var0);
    }
    UpdateCamera_0202e0a4(arg0);
}
