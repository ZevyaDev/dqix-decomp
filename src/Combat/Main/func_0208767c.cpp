#include <globaldefs.h>

#include "Util/Random.h"

extern "C" int CanReachSuperHighTension_0208810c(unsigned char* stats);
extern "C" void SetSuperHighTension_02088150(void* stats);

// USA: RaiseTensionStage_0208767c
extern "C" ARM int RaiseTensionStage_0208767c(unsigned char* stats, struct Random* random) {
    unsigned char tensionStage = stats[0x24];
    if (tensionStage >= 4) return -2;
    if (tensionStage == 3) {
        if (random == 0) random = GetBTRandom();
        if (NextRandomMax(random, 2) >= 1) return -1;
    }
    if (++stats[0x24] >= 4) {
        if (CanReachSuperHighTension_0208810c(stats)) {
            stats[0x24] = 4;
            SetSuperHighTension_02088150(stats);
        }
    }
    return stats[0x24];
}
