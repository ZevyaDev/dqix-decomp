#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" int IsJinglePlaying_0209ca2c(void* manager);
extern int gMusicManager_02109bf4;

// USA: CloseChurchOnHostDisconnect_ov003_0215c510
extern "C" ARM void CloseChurchOnHostDisconnect_ov003_0215c510(char* church) {
    if (IsJinglePlaying_0209ca2c(&gMusicManager_02109bf4) != 0) return;
    if (*(unsigned char*)(church + 0x59d) != 0) return;

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    ((BackgroundLoader*)(backgroundLoader))->MaybeFreeAllocations();
    ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)(church + 0x578)));
    *(int*)(church + 0x578) = -1;
    *(unsigned char*)(church + 0x588) = 0xb;
    *(unsigned char*)(church + 0x580) = 0;
}
