#include <globaldefs.h>

extern int data_020f1730;
extern int data_ov032_02200180;

extern "C" int OpenSoundArchive_0203a974(void*, void*, void*, int, int);

// USA: OpenMusicArchive_0209c290
extern "C" ARM int OpenMusicArchive_0209c290(void* manager) {
    return OpenSoundArchive_0203a974(manager, &data_020f1730, &data_ov032_02200180, 0x57000, 1);
}
