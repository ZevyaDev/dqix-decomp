#include <globaldefs.h>

// USA: SetVisitWorldHostInfo_0202c778
extern "C" ARM void SetVisitWorldHostInfo_0202c778(unsigned char* wireless) {
    *(unsigned char*)(wireless + 0x1029) |= 0x30;
    *(int*)(wireless + 0x1034) = 0;
}
