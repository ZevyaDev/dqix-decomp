#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);
extern "C" void* GetQuestBattleScript_0209dccc();
struct Struct_0209d38c;
extern "C" int GetDefeatRecordCount_0209fc84(struct Struct_0209d38c*, int);

// USA: SetScriptRefToDefeatRecordCount_0209d38c
extern "C" ARM int SetScriptRefToDefeatRecordCount_0209d38c(char* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    int defeatRecordCount = GetDefeatRecordCount_0209fc84((struct Struct_0209d38c*)script, GetScriptValueAsInt_ov017_021d60f4(args));
    SetScriptRefInt_ov017_021d6134(args + 8, defeatRecordCount);
    return 1;
}
