#include <globaldefs.h>

extern "C" void FilterDefeatRecordsByEnemyTimedEffects_0209e6ac(void* script, int isNarrowingMatches, int timedEffectMask);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: RunFilterDefeatRecordsByEnemyTimedEffectsScriptCommand_0209cebc
extern "C" ARM int RunFilterDefeatRecordsByEnemyTimedEffectsScriptCommand_0209cebc(void* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    FilterDefeatRecordsByEnemyTimedEffects_0209e6ac(script, GetScriptValueAsInt_ov017_021d60f4(args), GetScriptValueAsInt_ov017_021d60f4((char*)args + 8));
    return 1;
}
