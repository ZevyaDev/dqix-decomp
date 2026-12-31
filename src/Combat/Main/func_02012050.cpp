#include <globaldefs.h>

struct Struct_02012050 {
#if defined(jpn)
    char unknown1_0_[0x6175];
#else
    char unknown_0_[0x63D5];
#endif
    unsigned char isPartyLineupSceneRequested_63d5_;
};

// USA: ClearPartyLineupSceneRequest_02012050
extern "C" ARM void ClearPartyLineupSceneRequest_02012050(struct Struct_02012050* gameState) {
    gameState->isPartyLineupSceneRequested_63d5_ = 0;
}
