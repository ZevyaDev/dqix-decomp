#include <globaldefs.h>

extern "C" void LockSoundDataMutex_020d21f8(void);
extern "C" void UnlockSoundDataMutex_020d220c(void);

struct Struct_020d2eec { char unknown_0_[0x3c]; int entryAddresses_3c_[1]; };

// USA: GetSoundFileEntryAddress_020d2eec
extern "C" ARM void* GetSoundFileEntryAddress_020d2eec(void* fileData, int entryIndex) {
    void* entryAddress;
    int storedValue;
    LockSoundDataMutex_020d21f8();
    storedValue = ((struct Struct_020d2eec*)fileData)->entryAddresses_3c_[entryIndex];
    if (storedValue != 0) {
        if ((unsigned int)storedValue < 0x2000000) {
            entryAddress = (char*)fileData + storedValue;
        } else {
            entryAddress = (void*)storedValue;
        }
    } else {
        entryAddress = NULL;
    }
    UnlockSoundDataMutex_020d220c();
    return entryAddress;
}
