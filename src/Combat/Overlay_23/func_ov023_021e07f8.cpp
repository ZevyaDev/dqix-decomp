#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void ClearGroupedTextTable_020df83c(void* table);

#if defined(jpn)
extern int gItemInfoArchivePath_jpn_020f2cb0;
#else
extern int gItemInfoArchivePath_020f2a1c;
#endif
extern int gItemPlaceFileName_020f2b68;

// USA: QueueItemInfoPanelPlacesLoad_ov023_021e07f8
extern "C" ARM int QueueItemInfoPanelPlacesLoad_ov023_021e07f8(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e07f8_1728=0x6c0};
#else
 enum {Enum_ov023_021e07f8_1860=0x744};
#endif
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    ClearGroupedTextTable_020df83c((char*)panel + 0x6c);
#if defined(jpn)
    *(int*)((char*)panel + Enum_ov023_021e07f8_1728) = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_jpn_020f2cb0), (const char*)(gItemPlaceFileName_020f2b68), (SafeAllocator*)(0));
#else
    *(int*)((char*)panel + Enum_ov023_021e07f8_1860) = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_020f2a1c), (const char*)(gItemPlaceFileName_020f2b68), (SafeAllocator*)(0));
#endif

    return 0xa;
}
