#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" unsigned char IsOnLadder_02039d7c(char* object);

// USA: CanTakePoisonDamage_0208ae00
extern "C" ARM int CanTakePoisonDamage_0208ae00(char* walkingDamage, int objectIndex) {
    unsigned int* gameResources = ((unsigned int*)GetGameResources());
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, objectIndex);
    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, objectIndex);
    if (partyMember == NULL || (**(int**)((char*)partyMember + 0x130) & 1)) {
        return 0;
    }
    int* statusFlags = *(int**)((char*)partyMemberBase + 0x130);
    if (!(*statusFlags & 2)) {
        return 0;
    }
    if (TestFlags04((GameResources*)gameResources, 0x10) != 0) {
        return 0;
    }
    if (*(int*)(walkingDamage + 0x1c) != 0) {
        return 0;
    }
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (*(short*)((char*)currentLeader + 0xb2) == 0) {
        return 0;
    }
    return IsOnLadder_02039d7c((char*)currentLeader) == 0 ? 1 : 0;
}
