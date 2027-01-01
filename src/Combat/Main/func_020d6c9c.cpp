#include <globaldefs.h>

// USA: EnableInterruptMaster_020d6c9c
extern "C" ARM unsigned short EnableInterruptMaster_020d6c9c(void) {
    volatile unsigned short* interruptMasterEnable = (volatile unsigned short*)0x4000208;
    unsigned short oldIME = *interruptMasterEnable;
    *interruptMasterEnable = 1;
    return oldIME;
}
