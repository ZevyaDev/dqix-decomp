#include <globaldefs.h>
#include "Resource/Script.h"
#include "Memory/SafeAllocator.h"

struct Struct_0201ec00_2 {
    signed short recordId_0_;
    unsigned char flags_2_;
    unsigned char textureFileMask_3_;
    char* unknown_4_;
    int pNextVariant_8_;
};

struct Struct_0201f0f0 {
    struct Struct_0201ec00_2* pResourceRecords_0_;
    int resourceRecordCount_4_;
    int resourceRecordCapacity_8_;
};

struct Struct_0201f170 {
    signed short idOrTimeOfDay_0_;
    unsigned char flags_2_;
    char unknown_3_[0x5];
    struct Struct_0201f170* pNextVariant_8_;
};

struct Struct_0201ec00 {
    struct Struct_0201f170* pResourceRecords_0_;
    int resourceRecordCount_4_;
};

extern "C" void AddBMDJResourceRecord_0201f0f0(struct Struct_0201f0f0*, struct Struct_0201ec00_2*);
extern "C" struct Struct_0201f170* FindBMDJResourceRecord_0201f170(struct Struct_0201ec00*, int);

struct Struct_020fdc40_2 {
    struct Struct_0201f170* pCurrentEntry_0_;
    SafeAllocator* pAllocator_4_;
    struct Struct_0201f0f0* unknown_8_;
    char unknown_c_[16];
};
extern struct Struct_020fdc40_2 gBMDJScriptContext_020fdc40;

// USA: func_0201ec00
extern "C" ARM int func_0201ec00(Script::Parameter* arg0, int arg1) {
    struct Struct_0201ec00_2 var0;
    var0.recordId_0_ = arg0->ToInt();
    arg0++;
    const char* var1 = (arg0++)->ToString();
    if (var1 == NULL) {
        return 0;
    }
    var0.unknown_4_ = (char*)gBMDJScriptContext_020fdc40.pAllocator_4_->Allocate(strlen(var1) + 1);
    strcpy(var0.unknown_4_, var1);
    var0.flags_2_ = 0;
    if (arg1 >= 3) {
        var0.flags_2_ = arg0->ToInt();
        var0.flags_2_ &= 0x3f;
        arg0++;
    }
    var0.textureFileMask_3_ = 0;
    if (arg1 >= 4) {
        var0.textureFileMask_3_ = arg0->ToInt();
    }
    var0.pNextVariant_8_ = 0;
    AddBMDJResourceRecord_0201f0f0(gBMDJScriptContext_020fdc40.unknown_8_, &var0);
    gBMDJScriptContext_020fdc40.pCurrentEntry_0_ = FindBMDJResourceRecord_0201f170((struct Struct_0201ec00*)gBMDJScriptContext_020fdc40.unknown_8_, var0.recordId_0_);
    return 1;
}
