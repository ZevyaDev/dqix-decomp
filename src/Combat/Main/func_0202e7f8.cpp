#include <globaldefs.h>

// USA: GetCameraHeight_0202e7f8
extern "C" ARM int GetCameraHeight_0202e7f8(void* camera) {
    return *(int*)((char*)camera + 0x74);
}
