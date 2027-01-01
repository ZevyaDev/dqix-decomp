#include <globaldefs.h>

extern const short gAlwaysLoadedMonsterIds_ov000_02183018[4];

// USA: AppendAlwaysLoadedMonsterIds_ov000_02167484
extern "C" ARM int AppendAlwaysLoadedMonsterIds_ov000_02167484(short* monsterIds, int monsterCount) {
    int i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < monsterCount; j++) {
            if (gAlwaysLoadedMonsterIds_ov000_02183018[i] == monsterIds[j]) break;
        }
        if (j == monsterCount) {
            monsterIds[monsterCount++] = gAlwaysLoadedMonsterIds_ov000_02183018[i];
        }
    }
    return monsterCount;
}
