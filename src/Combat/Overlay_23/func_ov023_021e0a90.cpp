#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Resource/StringList.h"

struct Struct_020534ac;
extern "C" void CollectItemPlaceNameIds_ov023_021db314(void* placeTable, short* placeNameIds, short* outPlaceNameCount);
extern "C" void LoadItemInfoPanelPlacesWindow_ov023_021e0eb8(void* panel);

// USA: LoadItemInfoPanelPlaceNames_ov023_021e0a90
extern "C" ARM int LoadItemInfoPanelPlaceNames_ov023_021e0a90(void* panel) {
#if defined(jpn)
 enum {Enum_ov023_021e0a90_1864=0x6c4};
#else
 enum {Enum_ov023_021e0a90_1864=0x748};
#endif
    if (*(int*)((char*)panel + Enum_ov023_021e0a90_1864) == -1) {
        return 0xd;
    }

    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(*(int*)((char*)panel + Enum_ov023_021e0a90_1864)))) {
        int placeNameFile;
        int placeNameFileSize;
        ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(*(int*)((char*)panel + Enum_ov023_021e0a90_1864)), (void**)(&placeNameFile), (unsigned int*)(&placeNameFileSize));
#if defined(jpn)
        {
#else
        if (placeNameFile != 0 && placeNameFileSize != 0) {
#endif

            short placeNameIds[12];
            short placeNameCount;
            CollectItemPlaceNameIds_ov023_021db314((char*)panel + 0x6c, placeNameIds, &placeNameCount);
            ((StringList*)((char*)panel + 0x8c))->LoadSubsetFromMemory((SafeAllocator*)((char*)panel + 0x28), (void*)(placeNameFile), placeNameFileSize, (const short*)(placeNameIds), (unsigned short)placeNameCount);
        }

        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)((char*)panel + Enum_ov023_021e0a90_1864)));
        *(int*)((char*)panel + Enum_ov023_021e0a90_1864) = -1;
        LoadItemInfoPanelPlacesWindow_ov023_021e0eb8(panel);
        return 0xd;
    }

    return 0xb;
}
