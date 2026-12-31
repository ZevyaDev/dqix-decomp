#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void ClearGroupedTextTable_020df83c(void* table);

#if defined(jpn)
extern int gItemInfoArchivePath_jpn_020f2cb0;
#else
extern int gItemInfoArchivePath_020f2a1c;
#endif
extern int gItemDropFileName_020f2a28;

// USA: QueueItemInfoPanelDropsLoad_ov023_021e0b54
extern "C" ARM int QueueItemInfoPanelDropsLoad_ov023_021e0b54(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e0b54_1736=0x6c8};
#else
 enum {Enum_ov023_021e0b54_1868=0x74c};
#endif
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    ClearGroupedTextTable_020df83c((char*)panel + 0x7c);
#if defined(jpn)
    *(int*)((char*)panel + Enum_ov023_021e0b54_1736) = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_jpn_020f2cb0), (const char*)(gItemDropFileName_020f2a28), (SafeAllocator*)(0));
#else
    *(int*)((char*)panel + Enum_ov023_021e0b54_1868) = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)(gItemInfoArchivePath_020f2a1c), (const char*)(gItemDropFileName_020f2a28), (SafeAllocator*)(0));
#endif

    return 0xe;
}
