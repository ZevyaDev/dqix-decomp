#include <globaldefs.h>

extern "C" void* FindMenuSprite_ov004_02168aa0(void* menu, int id);
extern "C" void SetMenuSpritePaletteIndex_ov023_021fb274(void* menuSprite, int paletteIndex);
struct Menu_ov004_02158dcc;
extern "C" void SetActiveMenuGrid_ov011_021849e0(struct Menu_ov004_02158dcc* menu, unsigned short gridId);
extern "C" void RefreshPalsList_ov004_0216920c(void* menu);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

#if defined(jpn)
struct Struct_ov004_0216986c { char unknown_0_[0x20]; unsigned char isPalsListShown_1a0_; };
#else
struct Struct_ov004_0216986c { char unknown_0_[0x1a0]; unsigned char isPalsListShown_1a0_; };
#endif
extern Struct_ov004_0216986c* gPalsMenu_ov004_02171030;
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: SwitchToPalsList_ov004_0216986c
extern "C" ARM int SwitchToPalsList_ov004_0216986c(void* menu) {
    void* palsListButton = FindMenuSprite_ov004_02168aa0(menu, 0x1e);
    if (!palsListButton) {
        return 0;
    }
    SetMenuSpritePaletteIndex_ov023_021fb274(palsListButton, 2);
    SetActiveMenuGrid_ov011_021849e0((struct Menu_ov004_02158dcc*)menu, 0x64);
    RefreshPalsList_ov004_0216920c(menu);
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x46);
    if (gPalsMenu_ov004_02171030->isPalsListShown_1a0_ == 0) {
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    }
    gPalsMenu_ov004_02171030->isPalsListShown_1a0_ = 1;
    return 0;
}
