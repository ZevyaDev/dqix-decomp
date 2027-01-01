#include <globaldefs.h>

struct Struct_0209ce14;
extern "C" void ClearMatchingDefeatRecords_0209e4a0(struct Struct_0209ce14*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: RunClearMatchingDefeatRecordsScriptCommand_0209ce14
extern "C" ARM int RunClearMatchingDefeatRecordsScriptCommand_0209ce14() {
    struct Struct_0209ce14* script = (struct Struct_0209ce14*)GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    ClearMatchingDefeatRecords_0209e4a0(script);
    return 1;
}
