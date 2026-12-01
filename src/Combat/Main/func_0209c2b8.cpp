#include <globaldefs.h>

extern int data_020f1730;
extern int data_ov032_02200180;

extern "C" int OpenSoundArchive_0203a974(void*, void*, void*, int, int);

// USA: OpenMusicArchiveWithLargeHeap_0209c2b8
extern "C" ARM int OpenMusicArchiveWithLargeHeap_0209c2b8(void* manager) {
    return OpenSoundArchive_0203a974(manager, &data_020f1730, &data_ov032_02200180, 0xa2000, 1);
}
