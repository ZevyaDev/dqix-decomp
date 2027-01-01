#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

extern "C" void AllocateShopTable_020724f4(int shopTable, int allocator, int capacity);

struct Struct_02108da8 {
    int pAllocator_0_;
    int unknown_4_;
};

extern struct Struct_02108da8 gShopScriptContext_02108da8;

// USA: func_0207236c
extern "C" ARM int func_0207236c(Script::Parameter* arg0) {
    const Script::Parameter* var0 = arg0;
    AllocateShopTable_020724f4(gShopScriptContext_02108da8.unknown_4_, gShopScriptContext_02108da8.pAllocator_0_, (unsigned short)var0[0].ToInt());
    return 1;
}
