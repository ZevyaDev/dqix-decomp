#include <globaldefs.h>

// USA: ClearTurnSkipFlags_0208979c
extern "C" ARM void ClearTurnSkipFlags_0208979c(unsigned char* stats) {
    stats[0x3b] &= ~1;
    stats[0x3b] &= ~4;
}
