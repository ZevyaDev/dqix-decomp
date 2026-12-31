#include <globaldefs.h>

struct Struct_0202ed7c;
extern "C" int StartAcceleratedCameraMotion_020a0d6c(struct Struct_0202ed7c*, int*, int*, int, int, int);

// USA: StartCameraTargetMotion_0202edb4
extern "C" ARM void StartCameraTargetMotion_0202edb4(char* camera, int destination, int initialSpeed, int maxSpeed, int acceleration) {
    StartAcceleratedCameraMotion_020a0d6c((struct Struct_0202ed7c*)(camera + 0x194), (int*)(camera + 0x10), (int*)destination, initialSpeed, maxSpeed, acceleration);
    *(int*)(camera + 0x168) &= ~0x2;
}
