#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"

#if defined(jpn)
extern int gItemInfoArchivePath_jpn_020f2cb0;
extern int data_020f2ca4;
#else
extern int gItemInfoArchivePath_020f2a1c;
extern int gItemDescriptionFileName_020f2a14;
#endif


struct Struct_ov023_021e05e4 {
    unsigned int unknown_0_[2];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
};

// USA: QueueItemInfoPanelDescriptionLoad_ov023_021e05e4
extern "C" ARM int QueueItemInfoPanelDescriptionLoad_ov023_021e05e4(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e05e4_1908=0x6f0, Enum_ov023_021e05e4_1584=0x62c, Enum_ov023_021e05e4_256=0x80, Enum_ov023_021e05e4_1856=0x6bc};
#else
 enum {Enum_ov023_021e05e4_1908=0x774, Enum_ov023_021e05e4_1584=0x630, Enum_ov023_021e05e4_256=0x100, Enum_ov023_021e05e4_1856=0x740};
#endif
    int backgroundLoader = (int)BackgroundLoader::GetInstance();

    if (*(unsigned short*)((char*)panel + Enum_ov023_021e05e4_1908) & 0x1000) return 8;
    if (*(void**)((char*)panel + 0x4c) == 0) return 3;

    memset((char*)panel + Enum_ov023_021e05e4_1584, 0, Enum_ov023_021e05e4_256);

#if defined(jpn)
    int loadTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_jpn_020f2cb0), (const char*)(data_020f2ca4), (SafeAllocator*)(0));
#else
    int loadTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_020f2a1c), (const char*)(gItemDescriptionFileName_020f2a14), (SafeAllocator*)(0));
#endif

    *(int*)((char*)panel + Enum_ov023_021e05e4_1856) = loadTaskId;

    unsigned int category = ((struct Struct_ov023_021e05e4*)(*(void**)((char*)panel + 0x4c)))->category_8_0_;
    int isEquipment = category <= 7;
    if (isEquipment != 0) return 3;

    if (*(unsigned short*)((char*)panel + Enum_ov023_021e05e4_1908) & 0x400) return 3;
    return 8;
}
