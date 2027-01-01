#include <globaldefs.h>

// USA: CanGainSoulAsylum_02089060
extern "C" ARM int CanGainSoulAsylum_02089060(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
