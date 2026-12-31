#include <globaldefs.h>

extern unsigned short gIsMainDisplayOn_020f226c;
extern unsigned short gMainDisplayMode_02111220;

// USA: TurnOffMainDisplay_020c3898
extern "C" ARM void TurnOffMainDisplay_020c3898(void) {
    volatile unsigned int* dISPCNT = (volatile unsigned int*)0x4000000;
    unsigned int oldValue = *dISPCNT;
    gIsMainDisplayOn_020f226c = 0;
    gMainDisplayMode_02111220 = (unsigned short)((oldValue & 0x30000) >> 16);
    *dISPCNT = oldValue & ~0x30000;
}
