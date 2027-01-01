#include <globaldefs.h>

extern "C" void FilterOutLeftBattleAndSacrificeDefeats_0209fb90(void*, int);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: RunFilterOutLeftBattleAndSacrificeDefeatsScriptCommand_0209d710
extern "C" ARM int RunFilterOutLeftBattleAndSacrificeDefeatsScriptCommand_0209d710(void* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    FilterOutLeftBattleAndSacrificeDefeats_0209fb90(script, GetScriptValueAsInt_ov017_021d60f4(args));
    return 1;
}
