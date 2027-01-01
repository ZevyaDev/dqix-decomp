#include <globaldefs.h>

#include "Resource/Script.h"

struct Struct_02013fb4;
extern "C" int gShopScriptContext_02108da8;
extern Script::OpcodeLookupEntry gShopScriptOpcodes_020f0ca0[];

// USA: LoadShopTable_0207249c
extern "C" ARM int LoadShopTable_0207249c(int shopTable, int allocator, Struct_02013fb4* fileData, int fileSize) {
    *((int*)((char*)&gShopScriptContext_02108da8 + 4)) = shopTable;
    *((int*)((char*)&gShopScriptContext_02108da8 + 0)) = allocator;
    Script runner;
    runner.Initialize();
    runner.SetOpcodeLookup(gShopScriptOpcodes_020f0ca0);
    runner.Load(fileData, fileSize);
    runner.Execute();
}
