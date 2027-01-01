#include <globaldefs.h>

// USA: GetEventTaskState_ov017_021bb9f4
extern "C" ARM unsigned short GetEventTaskState_ov017_021bb9f4(void* eventTask) {
    return *(unsigned short*)((char*)eventTask + 0xa);
}
