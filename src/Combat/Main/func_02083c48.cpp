#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" void SetCombatantAppearanceFlags_ov017_02191aac(char* gameResources, int isSet, int combatantIndex, unsigned char flags);
extern "C" void SendFieldActionEffect_ov017_021ce014(int actorObjectIndex, unsigned short effectKind, unsigned short effectValue, unsigned short memberIndexOrBits);

// USA: EndHidingFromMonsters_02083c48
extern "C" ARM void EndHidingFromMonsters_02083c48(char* memberData, int isSentToOtherConsoles, int isAppearanceFlagCleared) {
    memberData[0x56c] = 0;
    if (isAppearanceFlagCleared) {
        short combatantIndex = *(short*)(memberData + 0x568);
        SetCombatantAppearanceFlags_ov017_02191aac((char*)GetGameResources(), 0, combatantIndex, 2);
    }
    if (isSentToOtherConsoles) {
        unsigned short memberIndex = *(unsigned short*)(memberData + 0x568);
        SendFieldActionEffect_ov017_021ce014(0, 1, 0, memberIndex);
    }
}
