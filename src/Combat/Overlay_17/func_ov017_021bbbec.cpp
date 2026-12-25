#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021bbbec_282 = 0x116 };
#else
enum { Enum_ov017_021bbbec_282 = 0x11a };
#endif

// USA: SetNextEventId_ov017_021bbbec
extern "C" ARM void SetNextEventId_ov017_021bbbec(void* eventTask, unsigned short nextEventId) {
    *(unsigned short*)((char*)eventTask + Enum_ov017_021bbbec_282) = nextEventId;
}
