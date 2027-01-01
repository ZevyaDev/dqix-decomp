#include <globaldefs.h>

extern int gSoundEffectManager_02108760;
extern int gMusicManager_02109bf4;

extern "C" unsigned char GetSoundEffectVolumeLevel_0205ea18(unsigned char* manager);
extern "C" void SetMusicVolumeLevel_0209ca70(void* manager, int volumeLevel);
struct SoundEffectManager_02108760_2;
extern "C" void SetSoundEffectVolumeLevel_0205e9f4(struct SoundEffectManager_02108760_2* manager, int volumeLevel);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

// USA: ApplyMenuVolumeLevels_ov002_0215b268
extern "C" ARM void ApplyMenuVolumeLevels_ov002_0215b268(char* menu) {
#if defined(jpn)
    enum { Enum_ov002_0215b268_3116 = 0xaf4 };
#else
    enum { Enum_ov002_0215b268_3116 = 0xc2c };
#endif
    unsigned char previousSoundEffectVolumeLevel = GetSoundEffectVolumeLevel_0205ea18((unsigned char*)&gSoundEffectManager_02108760);
    unsigned char musicVolumeLevel = *(unsigned char*)(menu + 0x1000 + Enum_ov002_0215b268_3116);
    SetMusicVolumeLevel_0209ca70(&gMusicManager_02109bf4, musicVolumeLevel);
    unsigned char soundEffectVolumeLevel = *(unsigned char*)(menu + 0x1000 + Enum_ov002_0215b268_3116 + 1);
    SetSoundEffectVolumeLevel_0205e9f4((struct SoundEffectManager_02108760_2*)&gSoundEffectManager_02108760, soundEffectVolumeLevel);
    unsigned char newSoundEffectVolumeLevel = *(unsigned char*)(menu + 0x1000 + Enum_ov002_0215b268_3116 + 1);
    if (previousSoundEffectVolumeLevel == newSoundEffectVolumeLevel) return;
    PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
}
