#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020f1708[8];
extern float data_02109bcc[8];

extern "C" void ConstructMusicManager_0209cdf8(void*);
struct Struct_0209cbb8;
extern "C" void InitZoneMusicOverrides_0209ce00(Struct_0209cbb8*);
extern "C" ARM void func_0209cdfc(void);
extern "C" void __register_global_object(void* arg0, void* arg1, void* arg2);

extern int gMusicManager_02109bf4;
extern int gMusicManagerDestructorNode_02109be8;
extern int gZoneMusicOverrides_02109be0;

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020e6368
extern "C" __declspec(initcode) ARM void __sinit_020e6368(void) {
    float cumulativeDuration;
    float duration;
    data_02109bcc[1] = gTimeOfDayDurations_020f1708[0] + (gTimeOfDayDurations_020f1708[1] + (gTimeOfDayDurations_020f1708[2] + gTimeOfDayDurations_020f1708[3]));
    cumulativeDuration = data_02109bcc[0] + gTimeOfDayDurations_020f1708[2];
    duration = gTimeOfDayDurations_020f1708[3];
    data_02109bcc[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    data_02109bcc[3] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + gTimeOfDayDurations_020f1708[1];
    data_02109bcc[2] = cumulativeDuration;
    ConstructMusicManager_0209cdf8(&gMusicManager_02109bf4);
    __register_global_object(&gMusicManager_02109bf4, (void*)func_0209cdfc, &gMusicManagerDestructorNode_02109be8);
    InitZoneMusicOverrides_0209ce00((Struct_0209cbb8*)&gZoneMusicOverrides_02109be0);
}
