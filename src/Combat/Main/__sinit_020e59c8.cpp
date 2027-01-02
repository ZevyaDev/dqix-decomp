#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020ef0dc[5];
extern float data_020fb3d0[5];
extern int gZone3D_020fb3f0;
extern int gZone3DDestructorNode_020fb3e4;

extern "C" ARM void func_0201c124(void);
extern "C" void __register_global_object(void* arg0, void* arg1, void* arg2);
extern "C" void* ConstructZone3D_0201c014(void* zone);

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020e59c8
extern "C" __declspec(initcode) ARM void __sinit_020e59c8(void) {
    float cumulativeDuration;
    float duration;
    data_020fb3d0[1] = gTimeOfDayDurations_020ef0dc[1] + (gTimeOfDayDurations_020ef0dc[0] + (gTimeOfDayDurations_020ef0dc[2] + gTimeOfDayDurations_020ef0dc[4]));
    cumulativeDuration = data_020fb3d0[2] + gTimeOfDayDurations_020ef0dc[2];
    duration = gTimeOfDayDurations_020ef0dc[4];
    data_020fb3d0[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    data_020fb3d0[0] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + gTimeOfDayDurations_020ef0dc[0];
    data_020fb3d0[3] = cumulativeDuration;
    ConstructZone3D_0201c014(&gZone3D_020fb3f0);
    __register_global_object(&gZone3D_020fb3f0, (void*)func_0201c124, &gZone3DDestructorNode_020fb3e4);
}
