#include <globaldefs.h>

extern "C" void FilterDefeatRecordsByEnemyStatusFlags_0209e5b4(void* script, int isNarrowingMatches, int statusFlagMask);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: func_0209ce78
extern "C" ARM int func_0209ce78(void* arg0) {
    void* var0 = GetQuestBattleScript_0209dccc();
    if (var0 == NULL) return 0;
    FilterDefeatRecordsByEnemyStatusFlags_0209e5b4(var0, GetScriptValueAsInt_ov017_021d60f4(arg0), GetScriptValueAsInt_ov017_021d60f4((char*)arg0 + 8));
    return 1;
}
