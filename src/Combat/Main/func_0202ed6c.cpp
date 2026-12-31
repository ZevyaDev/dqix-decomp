#include <globaldefs.h>

// USA: GetCameraFieldOfViewPointer_0202ed6c
extern "C" ARM void* GetCameraFieldOfViewPointer_0202ed6c(void* camera) {
    return (char*)camera + 0x58;
}
