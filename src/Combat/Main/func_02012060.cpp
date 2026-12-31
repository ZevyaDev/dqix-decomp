#include <globaldefs.h>

// USA: IsPartyLineupSceneRequested_02012060
extern "C" ARM unsigned char IsPartyLineupSceneRequested_02012060(void* gameState) {
#if defined(jpn)
    enum { Enum_02012060_981 = 0x175 };
#else
    enum { Enum_02012060_981 = 0x3d5 };
#endif
    return ((unsigned char*)gameState + 0x6000)[Enum_02012060_981];
}
