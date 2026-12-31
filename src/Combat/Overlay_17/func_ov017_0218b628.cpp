#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_0218b628_1744 = 0x4c0 };
#else
enum { Enum_ov017_0218b628_1744 = 0x6d0 };
#endif

extern "C" int func_02020084(unsigned char* arg0, int arg1);

struct Struct_ov017_021d82e0_6 { int unknown_0_; int gameResources_4_; };
extern Struct_ov017_021d82e0_6 data_ov017_021d82e0;

// USA: GetPartyMemberPanelUpdateEnabled_ov017_0218b628
extern "C" ARM int GetPartyMemberPanelUpdateEnabled_ov017_0218b628(signed char memberIndex) {
    int gameResources = data_ov017_021d82e0.gameResources_4_;
    if (gameResources == 0) return 0;
    int subScreenDisplay = *(int*)((char*)gameResources + 0x3000 + Enum_ov017_0218b628_1744);
    if (subScreenDisplay == 0) return 0;
    return func_02020084((unsigned char*)subScreenDisplay, memberIndex);
}
