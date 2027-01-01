#include <globaldefs.h>

// USA: SetBankHostDisconnected_ov003_021685cc
extern "C" ARM void SetBankHostDisconnected_ov003_021685cc(void* bank) {
#if defined(jpn)
    *((unsigned char*)bank + 0x59b) |= 0x2;
#else
    *((unsigned char*)bank + 0x59f) |= 0x2;
#endif
}
