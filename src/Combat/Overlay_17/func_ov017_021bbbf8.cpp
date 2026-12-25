#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD 0x118
#else
#define REGION_FIELD 0x11c
#endif

// USA: SetSecondEventId_ov017_021bbbf8
extern "C" ARM void SetSecondEventId_ov017_021bbbf8(void* eventTask, unsigned short secondEventId) {
    *(unsigned short*)((char*)eventTask + REGION_FIELD) = secondEventId;
}
