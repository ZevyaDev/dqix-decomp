#include <globaldefs.h>

// USA: CanGainFeelTheBurn_020889d0
extern "C" ARM int CanGainFeelTheBurn_020889d0(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
