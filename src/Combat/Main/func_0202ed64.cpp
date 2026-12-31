#include <globaldefs.h>

// USA: GetCameraViewPointer_0202ed64
extern "C" ARM void* GetCameraViewPointer_0202ed64(void* camera) {
    return (char*)camera + 0x4;
}
