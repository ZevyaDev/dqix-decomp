#include <globaldefs.h>

// USA: SetPartyLineupHeight_ov000_0216f710
extern "C" ARM void SetPartyLineupHeight_ov000_0216f710(void* camera, int lineupHeight) {
    *(int*)((char*)camera + 0x22c) = lineupHeight;
}
