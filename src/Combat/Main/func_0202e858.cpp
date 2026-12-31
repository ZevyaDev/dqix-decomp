#include <globaldefs.h>

extern "C" int func_0202e808(void*, int);

// USA: AddCameraDistance_0202e858
extern "C" ARM int AddCameraDistance_0202e858(void* camera, int distance) {
    int currentDistance = *(int*)((char*)camera + 0x78);
    distance += currentDistance;
    if (distance < 0x1000) distance = 0x1000;
    return func_0202e808(camera, distance);
}
