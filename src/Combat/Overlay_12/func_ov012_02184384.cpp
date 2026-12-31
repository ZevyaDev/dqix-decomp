#include <globaldefs.h>

#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif

#include "GameState/GameState.h"

struct Struct_ov012_02184384 {
    unsigned int unknown_0_0_ : 19;
    signed int titleId_2_3_ : 11;
    unsigned int unknown_3_6_ : 2;
};

// USA: FindProfileTitleIndex_ov012_02184384
extern "C" ARM int FindProfileTitleIndex_ov012_02184384(unsigned short* accoladeIds, int accoladeCount) {
    char* profile = (char*)GameState::GetInstance() + R(0x543c, 0x569c);
    int titleId = ((struct Struct_ov012_02184384*)(profile + 4))->titleId_2_3_;
    int i;
    for (i = 0; i < accoladeCount; i++) {
        if (titleId == accoladeIds[i]) return i;
    }
    return -1;
}
