#include <globaldefs.h>
#include "Resource/Script.h"
#include "Combat/BufferedScriptResult.h"

#if defined(jpn)
#define data_020f0d30 data_020f0e28
#endif

extern Struct_02074060* gScriptedBattle_02108dd8;
extern int gRequestedScriptedBattleId_020f0d2c;
extern Script::OpcodeLookupEntry data_020f0d30[];

// USA: RunScriptedBattleScript_0207416c
extern "C" ARM int RunScriptedBattleScript_0207416c(Struct_02074060* scriptedBattle, int scriptedBattleId, const void* fileData, unsigned int fileSize) {
    Script script;
    gScriptedBattle_02108dd8 = scriptedBattle;
    gRequestedScriptedBattleId_020f0d2c = scriptedBattleId;
    script.Initialize();
    script.SetOpcodeLookup(data_020f0d30);
    script.Load(fileData, fileSize);
    script.Execute();
    return 1;
}
