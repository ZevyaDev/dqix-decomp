#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void ShowPartyMemberPanels_02027288(unsigned char* subScreenDisplay, int memberIndex);
extern "C" void SetPartyMemberPanelFlags_0202738c(void* subScreenDisplay, int isSet, int flagBits, int memberIndex);

// USA: ShowBattleMemberPanels_ov017_021c6034
extern "C" ARM void ShowBattleMemberPanels_ov017_021c6034(signed char* memberJoinFlags) {
#if defined(jpn)
 enum {Enum_ov017_021c6034_1744=0x4c0};
#else
 enum {Enum_ov017_021c6034_1744=0x6d0};
#endif
    struct LocalWireless_0202c1a4* wireless = (struct LocalWireless_0202c1a4*)func_0202ae18();
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);
    if (memberJoinFlags[protagonistObjectIndex] == 1) return;
    int resourcesBase = (int)GetGameResources() + 0x3000;
    unsigned char* subScreenDisplay = *(unsigned char**)(resourcesBase + Enum_ov017_021c6034_1744);
    for (int i = 0; i < 4; i++) {
        if (memberJoinFlags[i] == 1) {
            ShowPartyMemberPanels_02027288(subScreenDisplay, i);
            SetPartyMemberPanelFlags_0202738c(subScreenDisplay, 1, 1, i);
        }
    }
}
