#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Resource/StringList.h"


struct StringTable_0201099c_14;


#if defined(jpn)
extern int gItemInfoArchivePath_jpn_020f2cb0;
#else
extern int gItemInfoArchivePath_020f2a1c;
#endif
#if defined(jpn)
extern int data_020f2cac;
#else
extern int gAreaNamesFileName_020f2a10;
#endif


// USA: QueueItemInfoPanelPlaceNamesLoad_ov023_021e0a48
extern "C" ARM int QueueItemInfoPanelPlaceNamesLoad_ov023_021e0a48(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e0a48_1732=0x6c4};
#else
 enum {Enum_ov023_021e0a48_1864=0x748};
#endif
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    ((StringList*)((struct StringTable_0201099c_14*)((char*)panel + 0x8c)))->Destroy();
#if defined(jpn)
    *(int*)((char*)panel + Enum_ov023_021e0a48_1732) = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_jpn_020f2cb0), (const char*)(data_020f2cac), (SafeAllocator*)(0));
#else
    *(int*)((char*)panel + Enum_ov023_021e0a48_1864) = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_020f2a1c), (const char*)(gAreaNamesFileName_020f2a10), (SafeAllocator*)(0));
#endif

    return 0xc;
}
