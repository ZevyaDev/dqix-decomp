#include <globaldefs.h>
extern "C" void StartColorFadeToColorAndBack_02070950(struct Struct_02070950_2*, struct Struct_02070950*, int, int, int);

extern "C" void* GetColorFade_020704fc(void*);

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: StartWalkingDamageFlash_0208ad1c
extern "C" ARM void StartWalkingDamageFlash_0208ad1c(void* walkingDamage) {
    void* colorFade = GetColorFade_020704fc(walkingDamage);
    if (colorFade != NULL) {
        StartColorFadeToColorAndBack_02070950((struct Struct_02070950_2*)colorFade, (struct Struct_02070950*)((char*)walkingDamage + 0xc), 0x14, 5, 0xf);
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x78, 0);
    }
}
