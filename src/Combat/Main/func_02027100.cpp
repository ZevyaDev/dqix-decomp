#include <globaldefs.h>
#include "Combat/CombatantDisplay.h"
#if defined(jpn)
enum { Enum_02027100_1880 = 0x6ac, Enum_02027100_1884 = 0x6b0, Enum_02027100_1885 = 0x6b1 };
#else
enum { Enum_02027100_1880 = 0x758, Enum_02027100_1884 = 0x75c, Enum_02027100_1885 = 0x75d };
#endif
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0203bd08 func_0203b760
#endif

extern "C" void func_0203bd08(void);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void DrawMetatileAt_0202756c(void* subScreenDisplay, int positionX, int positionY, int metatileIndex,
        unsigned char destinationObjIndex, unsigned char priority, unsigned short palette, unsigned char rotScaleDataIndex, int scaleX, int scaleY);
extern Struct_020fdc60_2 gPartyMemberPanels_020fdc60[];
extern int gPartyStatsCache_020fdcb0;

// USA: DrawMapPartyMemberPanels_02027100
extern "C" ARM void DrawMapPartyMemberPanels_02027100(unsigned char* subScreenDisplay) {
    GameState* gameState = GameState::GetInstance();
    func_0203bd08();
    ((int)GetGameResources());
    for (int i = 0; i < subScreenDisplay[Enum_02027100_1884]; i++) {
        unsigned char* var2 = subScreenDisplay + i;
        int memberIndex = var2[Enum_02027100_1880];
        if (subScreenDisplay[Enum_02027100_1885] & (1 << memberIndex)) {
            continue;
        }
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
        if (partyMember == NULL) {
            continue;
        }
        if (func_02053c6c((unsigned char*)partyMember) == 0) {
            continue;
        }
        if (*(int*)((char*)&gPartyStatsCache_020fdcb0 + (memberIndex << 5)) < 0) {
            continue;
        }
        Struct_020fdc60_2* panel = &gPartyMemberPanels_020fdc60[i];
        DrawPartyMemberPanelHP_0201fca0(panel, i, memberIndex);
        DrawPartyMemberPanelMP_0201fd38(panel, i, memberIndex);
        int y = (int)panel->y_10_;
        DrawMetatileAt_0202756c(subScreenDisplay, i << 18, y << 12, (memberIndex + 1) & 0xff,
            (memberIndex + 0x3c) & 0xff, 0, (unsigned short)memberIndex, 0xff, 0x1000, 0x1000);
    }
}
