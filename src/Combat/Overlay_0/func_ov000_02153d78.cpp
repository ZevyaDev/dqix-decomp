#include <globaldefs.h>
#include "Util/Random.h"

extern short gInitialEnemyCombatantIndices_ov000_02182c14[8];
extern short gInitialCandidateCombatantIndices_ov000_02182b84[8];
extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(struct Random* battle, short* indices, int maxCount, int filterFlags);

// USA: PickRandomOtherEnemyIndex_ov000_02153d78
extern "C" ARM void PickRandomOtherEnemyIndex_ov000_02153d78(struct Random* battle, int actorIndex, short* enemyIndex) {
    short enemyIndices[8];
    unsigned short* destination = (unsigned short*)enemyIndices;
    unsigned short* source = (unsigned short*)gInitialEnemyCombatantIndices_ov000_02182c14;
    int remaining = 8;
    do {
        *destination = *source;
        destination++;
        source++;
    } while (--remaining);
    short* enemyIndexList = enemyIndices;
    int enemyCount = CollectEnemyCombatantIndices_ov000_0215eb1c(battle, enemyIndexList, 8, 1);

    short candidateIndices[8];
    int candidateRemaining = 8;
    unsigned short* candidateDestination = (unsigned short*)candidateIndices;
    unsigned short* candidateSource = (unsigned short*)gInitialCandidateCombatantIndices_ov000_02182b84;
    do {
        *candidateDestination = *candidateSource;
        candidateDestination++;
        candidateSource++;
    } while (--candidateRemaining);
    short* candidateIndexList = candidateIndices;

    int candidateCount = 0;
    for (int i = 0; i < enemyCount; i++) {
        if (actorIndex != enemyIndexList[i]) {
            candidateIndexList[candidateCount] = enemyIndexList[i];
            candidateCount++;
        }
    }
    if (candidateCount <= 0) {
        *enemyIndex = (short)actorIndex;
        return;
    }
    int position = NextRandomMax(battle, candidateCount);
    *enemyIndex = candidateIndexList[position];
}
