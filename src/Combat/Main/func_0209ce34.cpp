#include <globaldefs.h>

extern "C" void FilterDefeatRecordsByMonster_0209e4bc(void* script, int isNarrowingMatches, int monsterId);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: RunFilterDefeatRecordsByMonsterScriptCommand_0209ce34
extern "C" ARM int RunFilterDefeatRecordsByMonsterScriptCommand_0209ce34(void* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    FilterDefeatRecordsByMonster_0209e4bc(script, GetScriptValueAsInt_ov017_021d60f4(args), GetScriptValueAsInt_ov017_021d60f4((char*)args + 8));
    return 1;
}
