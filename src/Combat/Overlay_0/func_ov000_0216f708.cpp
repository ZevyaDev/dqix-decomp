#include <globaldefs.h>

// USA: SetPartyLineupWidth_ov000_0216f708
extern "C" ARM void SetPartyLineupWidth_ov000_0216f708(void* camera, int lineupWidth) {
    *(int*)((char*)camera + 0x228) = lineupWidth;
}
