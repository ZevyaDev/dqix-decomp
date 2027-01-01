#include <globaldefs.h>

extern "C" void LockSoundDataMutex_020d21f8(void);
extern "C" void UnlockSoundDataMutex_020d220c(void);
void CleanCacheRange(const void* addr, unsigned int size);

struct Struct_020be4f4 { unsigned char unknown_0_[0x3c]; int loadedEntryAddresses_3c_[1]; };

// USA: SetSoundFileEntryAddress_020d2eb8
extern "C" ARM void SetSoundFileEntryAddress_020d2eb8(struct Struct_020be4f4* fileData, int entryIndex, int entryAddress) {
    LockSoundDataMutex_020d21f8();
    fileData->loadedEntryAddresses_3c_[entryIndex] = entryAddress;
    CleanCacheRange((const void*)((int)&fileData->loadedEntryAddresses_3c_[entryIndex]), 4);
    UnlockSoundDataMutex_020d220c();
}
