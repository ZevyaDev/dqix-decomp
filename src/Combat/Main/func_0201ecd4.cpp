#include <globaldefs.h>
#include <Resource/Script.h>
#include <Memory/SafeAllocator.h>
struct Struct_0201ecd4 {
    unsigned short idOrTimeOfDay_0_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    char* pFileName_4_;
    Struct_0201ecd4* pNextVariant_8_;
};
struct Struct_020fdc40_3 { Struct_0201ecd4* pCurrentEntry_0_; SafeAllocator* pAllocator_4_; int unknown_8_; };
extern Struct_020fdc40_3 gBMDJScriptContext_020fdc40;
// USA: func_0201ecd4
extern "C" ARM int func_0201ecd4(Script::Parameter* arg0, int arg1) {
    if (!gBMDJScriptContext_020fdc40.pCurrentEntry_0_) return 0;
    Struct_0201ecd4* var0 = (Struct_0201ecd4*)gBMDJScriptContext_020fdc40.pAllocator_4_->Allocate(12);
    var0->idOrTimeOfDay_0_ = arg0->ToInt();
    arg0++;
    const char* var1 = (arg0++)->ToString();
    if (!var1) return 0;
    var0->pFileName_4_ = (char*)gBMDJScriptContext_020fdc40.pAllocator_4_->Allocate(strlen(var1) + 1);
    strcpy(var0->pFileName_4_, var1);
    var0->unknown_2_ = 0;
    if (arg1 >= 3) {
        var0->unknown_2_ = arg0->ToInt();
        var0->unknown_2_ &= 31;
        arg0++;
    }
    var0->unknown_3_ = 0;
    if (arg1 >= 4) var0->unknown_3_ = arg0->ToInt();
    var0->pNextVariant_8_ = 0;
    Struct_0201ecd4* var2 = gBMDJScriptContext_020fdc40.pCurrentEntry_0_;
    while (var2->pNextVariant_8_) var2 = var2->pNextVariant_8_;
    var2->pNextVariant_8_ = var0;
    return 1;
}
