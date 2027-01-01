#include <globaldefs.h>

#include "Combat/BufferedScriptResult.h"

struct Struct_ov017_021b7284 {
    short unknown_0_[3];
    unsigned char unknown_6_[2];
    unsigned char monsterCounts_8_[3];
};

// USA: LoadScriptedBattleMonsters_ov017_021b8abc
extern "C" ARM int LoadScriptedBattleMonsters_ov017_021b8abc(int scriptedBattleId, Struct_ov017_021b7284* encounter) {
    Struct_02074060 scriptedBattle;
    if (scriptedBattleId <= -1) {
        goto fail;
    }
    if (!LoadScriptedBattle_02074114(&scriptedBattle, scriptedBattleId)) {
        goto fail;
    }
    for (int i = 0; i < 3; i++) {
        encounter->unknown_0_[i] = scriptedBattle.monsterIds_2_[i];
        encounter->monsterCounts_8_[i] = (unsigned char)scriptedBattle.monsterCounts_8_[i];
    }
    return 1;
fail:
    return 0;
}
