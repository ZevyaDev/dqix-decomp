#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x79de
#define REGION_OFFSET_1 0x79c6
#else
#define REGION_OFFSET_0 0x77ee
#define REGION_OFFSET_1 0x77d6
#endif

#include "Filesystem/BackgroundLoader.h"

struct Struct_ov000_02168284 { short unknown_0_; short fChrTaskId_2_; short bChrTaskId_4_; };

// USA: RemovePartyMemberChrLoadTasks_ov000_02168284
extern "C" ARM void RemovePartyMemberChrLoadTasks_ov000_02168284(void* battleScene) {
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    int i = 0;
    while (i < ((unsigned char*)battleScene)[REGION_OFFSET_0]) {
        struct Struct_ov000_02168284* loadEntries = (struct Struct_ov000_02168284*)((unsigned char*)battleScene + REGION_OFFSET_1);
        struct Struct_ov000_02168284* loadEntry = &loadEntries[i];
        if (loadEntry->fChrTaskId_2_ >= 0) backgroundLoader->RemoveTask(loadEntry->fChrTaskId_2_);
        if (loadEntry->bChrTaskId_4_ >= 0) backgroundLoader->RemoveTask(loadEntry->bChrTaskId_4_);
        i++;
    }
}
