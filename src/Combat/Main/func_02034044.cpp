#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" unsigned short* GetZone3D_02012fe4(void);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760*, int, int);
extern int gSoundEffectManager_02108760;

// USA: SetPitfallTime_02034044
extern "C" ARM void SetPitfallTime_02034044(unsigned char* object, int pitfallTime) {
    unsigned short currentZoneID = *GetZone3D_02012fe4();
    if (currentZoneID == ((Object3D*)((struct Struct_02039df4*)(object)))->GetField06()) {
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0x60, 0);
    }
    *(unsigned short*)(object + 0xc4) = (*(unsigned short*)(object + 0xc4) & 0xFFFF8000) | (pitfallTime & 0x7FFF);
}
