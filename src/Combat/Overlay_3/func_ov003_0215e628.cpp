#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};

struct Struct_ov003_0215e4c8 {
    unsigned char layoutMask_0_;
    signed char columnCount_1_;
    signed char rowCount_2_;
    signed char cellCount_3_;
    short* unknown_4_;
};
extern "C" void InitKeyGrid_ov003_0215e4c8(struct Struct_ov003_0215e4c8* keyGrid);

struct Struct_02000c9c_84;
extern "C" void AddKeyGrid_ov003_0215e898(struct Struct_02000c9c_84* keyList, struct Struct_ov003_0215e4c8* keyGrid);

struct Struct_ov003_02180cb8 {
    void* pAllocator_0_;
    struct Struct_02000c9c_84* pKeyList_4_;
};
extern struct Struct_ov003_02180cb8 gKeyListScriptContext_ov003_02180cb8;

// USA: func_ov003_0215e628
extern "C" ARM int func_ov003_0215e628(struct Struct_0201c1c8* arg0) {
    struct Struct_ov003_0215e4c8 var0;
    InitKeyGrid_ov003_0215e4c8(&var0);
    var0.layoutMask_0_ = ((Script::Parameter*)&arg0[0])->ToInt();
    var0.columnCount_1_ = ((Script::Parameter*)&arg0[1])->ToInt();
    struct Struct_0201c1c8* var1 = &arg0[2];
    arg0 += 3;
    var0.rowCount_2_ = ((Script::Parameter*)var1)->ToInt();
    var0.cellCount_3_ = var0.columnCount_1_ * var0.rowCount_2_;
    signed char var2 = var0.cellCount_3_;
    short* var3 = (short*)((SafeAllocator*)gKeyListScriptContext_ov003_02180cb8.pAllocator_0_)->Allocate(var2 * 2);
    var0.unknown_4_ = var3;
    if (var3 != NULL) {
        for (int var4 = 0; var4 < var2; var4++) {
            *var3 = ((Script::Parameter*)(arg0++))->ToInt();
            var3++;
        }
    }
    AddKeyGrid_ov003_0215e898(gKeyListScriptContext_ov003_02180cb8.pKeyList_4_, &var0);
    return 1;
}
