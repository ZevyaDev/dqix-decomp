#include <globaldefs.h>

// USA: BeginLocalWirelessHosting_0202b828
extern "C" ARM void BeginLocalWirelessHosting_0202b828(unsigned char* wireless) {
    *(int*)(wireless + 0x1008) = 1;
    *(int*)wireless = 5;
}
