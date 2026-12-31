#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov000_02160f60_668 = 0x218, Enum_ov000_02160f60_1496 = 0x7c8 };
#else
enum { Enum_ov000_02160f60_668 = 0x29c, Enum_ov000_02160f60_1496 = 0x5d8 };
#endif

// USA: GetPreviousBattleAction_ov000_02160f60
extern "C" ARM void* GetPreviousBattleAction_ov000_02160f60(void* battleScene) {
    int actionIndex = *(int*)((char*)battleScene + 0x5000 + Enum_ov000_02160f60_1496);
    if (actionIndex == 0) return 0;
    void* battle = *(void**)((char*)battleScene + Enum_ov000_02160f60_668);
    return battle ? (char*)battle + 0x21c + 0x8000 + (actionIndex - 1) * 0x28 : 0;
}
