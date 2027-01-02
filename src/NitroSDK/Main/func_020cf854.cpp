#include <globaldefs.h>

extern char gClockState_02111818;

// USA: SetClockRequestResult_020cf854
extern "C" ARM void SetClockRequestResult_020cf854(int result) {
    *(int*)(&gClockState_02111818 + 0x2c) = result;
}
