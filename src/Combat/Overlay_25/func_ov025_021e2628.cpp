#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_ov025_021ef988_2 {
#if defined(jpn)
    char unknown_0_[0xc];
#else
    char unknown1_0_[0x1c];
#endif
    unsigned int flags_1c_;
};
extern struct Struct_ov025_021ef988_2 data_ov025_021ef988;


// USA: QueueBACTFileLoadInGP2_ov025_021e2628
extern "C" ARM int QueueBACTFileLoadInGP2_ov025_021e2628(int archivePath, int entryName) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (!(data_ov025_021ef988.flags_1c_ & 0x2000)) {
        ((BackgroundLoader*)((unsigned char*)backgroundLoader))->AddFence();
        data_ov025_021ef988.flags_1c_ |= 0x2000;
    }
    return ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(archivePath), (const char*)(entryName), (SafeAllocator*)(0));
}
