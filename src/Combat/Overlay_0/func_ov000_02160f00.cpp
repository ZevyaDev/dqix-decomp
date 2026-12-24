#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov000_02160f00_2864 = 0xaac };
#else
enum { Enum_ov000_02160f00_2864 = 0xb30 };
#endif

// USA: GetCombatantMotionQueue_ov000_02160f00
extern "C" ARM void* GetCombatantMotionQueue_ov000_02160f00(void* battleScene) {
    return (char*)battleScene + Enum_ov000_02160f00_2864;
}
