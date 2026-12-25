#include <globaldefs.h>

#include "Resource/Script.h"

struct Struct_02013fb4;
extern "C" int gZoneNPCScriptContext_02108ce0;
extern Script::OpcodeLookupEntry gZoneNPCScriptOpcodes_020f05f8[];

// USA: RunZoneNPCScript_02064e2c
extern "C" ARM int RunZoneNPCScript_02064e2c(int npcDataList, int placementList, int allocator, Struct_02013fb4* fileData, int fileSize) {
    *((int*)((char*)&gZoneNPCScriptContext_02108ce0 + 8)) = npcDataList;
    *((int*)((char*)&gZoneNPCScriptContext_02108ce0 + 4)) = placementList;
    *((int*)((char*)&gZoneNPCScriptContext_02108ce0 + 0)) = allocator;
    Script script;
    script.Initialize();
    script.SetOpcodeLookup(gZoneNPCScriptOpcodes_020f05f8);
    script.Load(fileData, fileSize);
    script.Execute();
    return 1;
}
