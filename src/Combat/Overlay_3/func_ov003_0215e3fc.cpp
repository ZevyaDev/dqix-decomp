#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

#if defined(jpn)
enum { Enum_ov003_0215e3fc_948 = 0x3cc };
#else
enum { Enum_ov003_0215e3fc_948 = 0x3b4 };
#endif

extern "C" int IsJinglePlaying_0209ca2c(void* manager);
extern "C" void* GetWirelessLockTable_020e2ff8(void);

extern "C" void SetSoundEffectVolume_0205e944(void* manager, int volume);
extern "C" void CloseInn_ov003_0215c800(void* inn);

extern int gMusicManager_02109bf4;
extern int gSoundEffectManager_02108760;

struct Struct_ov003_0215c924_2 {
    char unknown_0_[Enum_ov003_0215e3fc_948];
    int* pLoadTaskIds_3b4_;
    unsigned char step_3b8_;
    char unknown_3b9_[0x3bc - 0x3b9];
    unsigned char state_3bc_;
    char unknown_3bd_[0x3ec - 0x3bd];
    unsigned char isFontLoading_3ec_;
};

// USA: CloseInnOnHostDisconnect_ov003_0215e3fc
extern "C" ARM void CloseInnOnHostDisconnect_ov003_0215e3fc(struct Struct_ov003_0215c924_2* inn) {
    if (IsJinglePlaying_0209ca2c(&gMusicManager_02109bf4) != 0) {
        return;
    }
    if (inn->isFontLoading_3ec_ != 0) {
        return;
    }

    SetSoundEffectVolume_0205e944(&gSoundEffectManager_02108760, 0x7f);
    GetWirelessLockTable_020e2ff8();

    if (inn->pLoadTaskIds_3b4_ != NULL) {
        int backgroundLoader = (int)BackgroundLoader::GetInstance();
        ((BackgroundLoader*)(backgroundLoader))->MaybeFreeAllocations();
        int i;
#if defined(jpn)
        for (i = 0; i < 4; i++) {
#else
        for (i = 0; i < 3; i++) {
#endif
            ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(inn->pLoadTaskIds_3b4_[i]));
            inn->pLoadTaskIds_3b4_[i] = -1;
        }
    }

    CloseInn_ov003_0215c800(inn);
    inn->state_3bc_ = 5;
    inn->step_3b8_ = 0;
}
