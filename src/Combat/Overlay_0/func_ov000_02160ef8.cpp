#include <globaldefs.h>
#include "Util/Random.h"

#if defined(jpn)
enum { Enum_ov000_02160ef8_668 = 0x218 };
#else
enum { Enum_ov000_02160ef8_668 = 0x29c };
#endif

// USA: GetBattle_ov000_02160ef8
extern "C" ARM struct Random* GetBattle_ov000_02160ef8(unsigned char* battleScene) {
    return *(struct Random**)(battleScene + Enum_ov000_02160ef8_668);
}
