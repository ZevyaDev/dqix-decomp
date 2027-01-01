#include <globaldefs.h>

// USA: CanGainFource_0208869c
extern "C" ARM int CanGainFource_0208869c(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
