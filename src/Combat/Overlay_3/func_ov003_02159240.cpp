#include <globaldefs.h>

// USA: SetChurchHostDisconnected_ov003_02159240
extern "C" ARM void SetChurchHostDisconnected_ov003_02159240(void* church) {
    *((unsigned char*)church + 0x59f) |= 0x8;
}
