#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int SetScriptRefInt_ov017_021d6134(void*, int);
extern "C" void* GetQuestBattleScript_0209dccc();
struct Struct_0209da08;
extern "C" int GetQuestBattleCounter_0209fc9c(struct Struct_0209da08*, int);

// USA: SetScriptRefToQuestBattleCounter_0209da08
extern "C" ARM int SetScriptRefToQuestBattleCounter_0209da08(void* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    int counterIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int var2 = GetQuestBattleCounter_0209fc9c((struct Struct_0209da08*)script, counterIndex);
    SetScriptRefInt_ov017_021d6134((char*)args + 8, var2);
    return 1;
}
