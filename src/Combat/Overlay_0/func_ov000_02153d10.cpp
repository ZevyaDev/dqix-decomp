#include <globaldefs.h>
#include "Util/Random.h"

extern short gInitialEnemyCombatantIndices_ov000_02182b14[8];
extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(struct Random* battle, short* indices, int maxCount, int filterFlags);

// USA: PickRandomEnemyIndex_ov000_02153d10
extern "C" ARM void PickRandomEnemyIndex_ov000_02153d10(struct Random* battle, short* enemyIndex) {
    short enemyIndices[8];
    unsigned short* destination = (unsigned short*)enemyIndices;
    unsigned short* source = (unsigned short*)gInitialEnemyCombatantIndices_ov000_02182b14;
    int remaining = 8;
    int enemyCount;
    int position;
    do {
        *destination = *source;
        destination++;
        source++;
    } while (--remaining);
    enemyCount = CollectEnemyCombatantIndices_ov000_0215eb1c(battle, enemyIndices, 8, 1);
    position = NextRandomMax(battle, enemyCount);
    *enemyIndex = enemyIndices[position];
}
