#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
static const int kShift=4;
#else
static const int kShift=0;
#endif

// USA: ResetEventTaskForNextEvent_ov017_021bb0c4
extern "C" ARM void ResetEventTaskForNextEvent_ov017_021bb0c4(unsigned char* eventTask) {
    eventTask[0xfc - kShift] = 0;
    *(unsigned short*)(eventTask + 0x11a - kShift) = 0;
    memset(eventTask + 0x13c - kShift, 0, 0x12);
    memset(eventTask + 0x150 - kShift, 0, 0xa);
    *(int*)(eventTask + 0x15c - kShift) = 0;
    eventTask[0xfe - kShift] = 0;
}
