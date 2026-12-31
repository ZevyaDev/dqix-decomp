#include <globaldefs.h>
#include "Resource/Script.h"
#include "Combat/BufferedScriptResult.h"

extern int gRequestedScriptedBattleId_020f0d2c;
extern Struct_02074060* gScriptedBattle_02108dd8;

// USA: RunScriptedBattleCommand_02074060
extern "C" ARM int RunScriptedBattleCommand_02074060(Script::Parameter* params, int) {
    int scriptedBattleId = (params++)->ToInt();
    if (scriptedBattleId != gRequestedScriptedBattleId_020f0d2c) return 1;
    gScriptedBattle_02108dd8->scriptedBattleId_0_ = (short)scriptedBattleId;
    for (int i = 0; i < 3; i++) {
        gScriptedBattle_02108dd8->monsterIds_2_[i] = (short)params->ToInt();
        Script::Parameter* countParam = params + 1;
        params += 2;
        gScriptedBattle_02108dd8->monsterCounts_8_[i] = (short)countParam->ToInt();
    }
    gScriptedBattle_02108dd8->battleMusicIndex_e_ = (short)params->ToInt();
    gScriptedBattle_02108dd8->unknown_10_ = (short)(params + 1)->ToInt();
    gScriptedBattle_02108dd8->returnZoneId_12_ = 0;
    return 1;
}
