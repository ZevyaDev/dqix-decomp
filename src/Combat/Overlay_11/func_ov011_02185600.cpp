#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" int GetMenuArchiveLoadTaskId_ov011_021849d8(void* menu);
extern "C" unsigned int SetScriptRefInt_ov011_02184c68(unsigned int, unsigned int);

// USA: IsCurrentMenuArchiveLoading_ov011_02185600
extern "C" ARM int IsCurrentMenuArchiveLoading_ov011_02185600(unsigned int params) {
    int taskId = GetMenuArchiveLoadTaskId_ov011_021849d8(GetCurrentMenu_ov017_021b2164());
    int loader = (int)BackgroundLoader::GetInstance();
    int taskStatus = ((BackgroundLoader*)(loader))->GetTaskStatus((int)(taskId));
    SetScriptRefInt_ov011_02184c68(params, taskStatus == 0);
    return 1;
}
