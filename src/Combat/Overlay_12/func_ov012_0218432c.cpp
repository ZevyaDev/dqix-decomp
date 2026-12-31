#include <globaldefs.h>

#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif

#include "GameState/GameState.h"

#if defined(jpn)
#define data_ov012_0218afac data_ov012_0218bd18
#endif
struct Struct_ov012_0218432c {
    unsigned int unknown_0_0_ : 9;
    signed int locationId_1_1_ : 10;
    unsigned int unknown_2_3_ : 13;
};

struct Struct_ov012_0218afaa { short locationId_0_; short unknown_2_; };

extern struct Struct_ov012_0218afaa gProfileLocationIdRanges_ov012_0218afaa[];
extern struct Struct_ov012_0218afaa data_ov012_0218afac[];

// USA: GetSavedProfileLocationIndex_ov012_0218432c
extern "C" ARM int GetSavedProfileLocationIndex_ov012_0218432c(int locationCategory) {
    char* profile = (char*)GameState::GetInstance() + R(0x543c, 0x569c);
    int locationId = ((struct Struct_ov012_0218432c*)(profile + 4))->locationId_1_1_;
    short firstLocationId = gProfileLocationIdRanges_ov012_0218afaa[locationCategory].locationId_0_;
    if (firstLocationId <= locationId) {
        short endLocationId = data_ov012_0218afac[locationCategory].locationId_0_;
        if (locationId < endLocationId) return locationId - firstLocationId;
    }
    return 0;
}
