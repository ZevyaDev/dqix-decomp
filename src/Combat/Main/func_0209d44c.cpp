#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int SetScriptRefInt_ov017_021d6134(void*, int);
extern "C" void* GetQuestBattleScript_0209dccc();
struct Struct_0209d44c;
extern "C" int GetBattleStartZoneIdOrNumber_0209fccc(struct Struct_0209d44c*, int);

// USA: SetScriptRefToBattleStartZoneIdOrNumber_0209d44c
extern "C" ARM int SetScriptRefToBattleStartZoneIdOrNumber_0209d44c(void* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    int var1 = GetScriptValueAsInt_ov017_021d60f4(args);
    int zoneIdOrNumber = GetBattleStartZoneIdOrNumber_0209fccc((struct Struct_0209d44c*)script, var1);
    SetScriptRefInt_ov017_021d6134((char*)args + 8, zoneIdOrNumber);
    return 1;
}
