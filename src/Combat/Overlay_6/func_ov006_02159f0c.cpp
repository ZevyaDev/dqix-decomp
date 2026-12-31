#include <globaldefs.h>

struct SoundEffectManager_02108760;

extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern int gSoundEffectManager_02108760;

// USA: PlayKrakPotTextSound_ov006_02159f0c
extern "C" ARM int PlayKrakPotTextSound_ov006_02159f0c(char* menu) {
    int isTextSoundPlayed = *(int*)(menu + 0x3ac);
    if (isTextSoundPlayed != 0) {
        return isTextSoundPlayed;
    }
    int hasTextSound = *(int*)(menu + 0x3a4);
    if (hasTextSound == 0) {
        return hasTextSound;
    }
    switch (*(int*)(menu + 0x39c)) {
    case 0:
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0xa, 0);
        break;
    case 1:
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0xc, 0);
        break;
    case 2:
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0xb, 0);
        break;
    default:
        break;
    }
    *(int*)(menu + 0x3ac) = 1;
    return 1;
}
