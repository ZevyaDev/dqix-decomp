#include <globaldefs.h>

struct Struct_0202ed7c;
extern "C" int StartAcceleratedCameraMotion_020a0d6c(struct Struct_0202ed7c*, int*, int*, int, int, int);

// USA: StartCameraEyeMotion_0202ed7c
extern "C" ARM int StartCameraEyeMotion_0202ed7c(char* camera, int destination, int initialSpeed, int maxSpeed, int acceleration) {
    return StartAcceleratedCameraMotion_020a0d6c((struct Struct_0202ed7c*)(camera + 0x16c), (int*)(camera + 0x4), (int*)destination, initialSpeed, maxSpeed, acceleration);
}
