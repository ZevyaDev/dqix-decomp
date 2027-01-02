#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

extern "C" void AllocateShopTable_020724f4(int shopTable, int allocator, int capacity);

struct Struct_02108da8 {
    int pAllocator_0_;
    int pShopTable_4_;
};

extern struct Struct_02108da8 gShopScriptContext_02108da8;

// USA: RunAllocateShopTableCommand_0207236c
extern "C" ARM int RunAllocateShopTableCommand_0207236c(Script::Parameter* params) {
    const Script::Parameter* capacityParam = params;
    AllocateShopTable_020724f4(gShopScriptContext_02108da8.pShopTable_4_, gShopScriptContext_02108da8.pAllocator_0_, (unsigned short)capacityParam[0].ToInt());
    return 1;
}
