#include <globaldefs.h>
extern "C" void ForgetLoadedSoundFile_020be3f4(int, void*, unsigned int);

extern "C" void ClearLinksToSoundFile_020d2c98(int fileData);

// USA: ForgetSoundFileEntryTable_020be4d4
extern "C" ARM void ForgetSoundFileEntryTable_020be4d4(int fileData, int size, int archive, int fileId) {
    ForgetLoadedSoundFile_020be3f4((int)(fileData), (void*)(archive), (unsigned int)(fileId));
    ClearLinksToSoundFile_020d2c98(fileData);
}
