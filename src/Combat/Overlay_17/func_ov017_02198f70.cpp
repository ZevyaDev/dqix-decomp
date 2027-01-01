#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);

// USA: SetCurrentTriggerAreaId_ov017_02198f70
extern "C" ARM void SetCurrentTriggerAreaId_ov017_02198f70(void* gameResources, int areaId) {
    unsigned char* flagManager = (unsigned char*)func_0205ec34();
    flagManager[0x491] = areaId;
}
