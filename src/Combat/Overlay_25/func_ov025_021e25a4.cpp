#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" int ResolveCharaPackPath_ov025_021e24d0(char* path, char* outArchivePath, char* outEntryName);

#if defined(jpn)
struct Struct_ov025_021ef988 { char unknown_0_[0xc]; unsigned int flags_1c_; };
#else
struct Struct_ov025_021ef988 { char unknown_0_[0x1c]; unsigned int flags_1c_; };
#endif
extern Struct_ov025_021ef988 data_ov025_021ef988;

// USA: QueueBACTFileLoad_ov025_021e25a4
extern "C" ARM void QueueBACTFileLoad_ov025_021e25a4(char* path) {
    char archivePath[0x50];
    char entryName[0x50];
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (!(data_ov025_021ef988.flags_1c_ & 0x2000)) {
        ((BackgroundLoader*)((unsigned char*)backgroundLoader))->AddFence();
        data_ov025_021ef988.flags_1c_ |= 0x2000;
    }
    if (ResolveCharaPackPath_ov025_021e24d0(path, archivePath, entryName)) {
        ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)((int)archivePath), (const char*)((int)entryName), (SafeAllocator*)(0));
    } else {
        ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)path), (SafeAllocator*)(0));
    }
}
