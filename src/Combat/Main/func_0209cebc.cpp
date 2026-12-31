#include <globaldefs.h>

extern "C" void FilterDefeatRecordsByEnemyTimedEffects_0209e6ac(void* script, int isNarrowingMatches, int timedEffectMask);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: func_0209cebc
extern "C" ARM int func_0209cebc(void* arg0) {
    void* var0 = GetQuestBattleScript_0209dccc();
    if (var0 == NULL) return 0;
    FilterDefeatRecordsByEnemyTimedEffects_0209e6ac(var0, GetScriptValueAsInt_ov017_021d60f4(arg0), GetScriptValueAsInt_ov017_021d60f4((char*)arg0 + 8));
    return 1;
}
