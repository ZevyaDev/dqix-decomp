#include <globaldefs.h>

extern "C" void LockSoundDataMutex_020d21f8(void);
extern "C" void UnlockSoundDataMutex_020d220c(void);
void CleanCacheRange(const void* addr, unsigned int size);

struct Struct_020d2c98 {
    int pLinkedFile_0_;
    struct Struct_020d2c98* pNext_4_;
};
struct Struct_020d2c98_2 {
    char unknown_0_[0x18];
    struct Struct_020d2c98* pFirstLink_18_;
};

// USA: ClearLinksToSoundFile_020d2c98
extern "C" ARM void ClearLinksToSoundFile_020d2c98(int fileData) {
    struct Struct_020d2c98_2* soundFile = (struct Struct_020d2c98_2*)fileData;
    struct Struct_020d2c98* link;
    LockSoundDataMutex_020d21f8();
    link = soundFile->pFirstLink_18_;
    if (link != NULL) {
        do {
            struct Struct_020d2c98* nextLink = link->pNext_4_;
            link->pLinkedFile_0_ = 0;
            link->pNext_4_ = 0;
            CleanCacheRange((const void*)((int)link), 8);
            link = nextLink;
        } while (link != NULL);
    }
    UnlockSoundDataMutex_020d220c();
}
