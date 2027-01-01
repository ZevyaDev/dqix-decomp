#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD 0x104
#else
#define REGION_FIELD 0x108
#endif

// USA: SetEventTaskGroupHidden_ov017_021bd398
extern "C" ARM void SetEventTaskGroupHidden_ov017_021bd398(void* eventTask) {
    *(unsigned char*)((char*)eventTask + REGION_FIELD) = 1;
}
