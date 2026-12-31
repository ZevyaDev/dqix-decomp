#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD_0 0x4c0
#else
#define REGION_FIELD_0 0x6d0
#endif

extern "C" void SetPartyMemberPanelUpdateEnabled_02020028(unsigned char* subScreenDisplay, int isEnabled, int memberIndex);

struct Struct_ov017_021d82e0_4 { int unknown_0_; int gameResources_4_; };
extern Struct_ov017_021d82e0_4 data_ov017_021d82e0;

// USA: SetPartyMemberPanelUpdateEnabled_ov017_0218b5c0
extern "C" ARM void SetPartyMemberPanelUpdateEnabled_ov017_0218b5c0(int isEnabled, int memberIndex) {
    int gameResources = data_ov017_021d82e0.gameResources_4_;
    if (gameResources == 0) return;
    int subScreenDisplay = *(int*)((char*)gameResources + 0x3000 + REGION_FIELD_0);
    if (subScreenDisplay == 0) return;
    SetPartyMemberPanelUpdateEnabled_02020028((unsigned char*)subScreenDisplay, isEnabled, memberIndex);
}
