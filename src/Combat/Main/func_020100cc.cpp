#include <globaldefs.h>
extern "C" int GetCameraClassFlags_0202e09c(int);

// USA: GetKeyControlledCamera_020100cc
extern "C" ARM int GetKeyControlledCamera_020100cc(char* gameState) {
    int camera = *(int*)(gameState + 0x3b0);
    if (camera != 0) {
        if (GetCameraClassFlags_0202e09c((int)(camera)) & 2) {
            return *(int*)(gameState + 0x3b0);
        }
    }
    return 0;
}
