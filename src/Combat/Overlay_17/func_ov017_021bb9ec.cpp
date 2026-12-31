#include <globaldefs.h>

// USA: SetEventTaskState_ov017_021bb9ec
extern "C" ARM void SetEventTaskState_ov017_021bb9ec(void* eventTask, unsigned short state) {
    *(unsigned short*)((char*)eventTask + 0xa) = state;
}
