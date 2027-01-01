#include <globaldefs.h>
#include "Resource/Script.h"
#include "Memory/SafeAllocator.h"

struct Struct_0201ec00_2 {
    signed short recordId_0_;
    unsigned char flags_2_;
    unsigned char textureFileMask_3_;
    char* pFileName_4_;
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
    struct Struct_0201f0f0* pBMDJData_8_;
    char unknown_c_[16];
};
extern struct Struct_020fdc40_2 gBMDJScriptContext_020fdc40;

// USA: RunAddBMDJResourceRecordCommand_0201ec00
extern "C" ARM int RunAddBMDJResourceRecordCommand_0201ec00(Script::Parameter* params, int numParams) {
    struct Struct_0201ec00_2 record;
    record.recordId_0_ = params->ToInt();
    params++;
    const char* fileName = (params++)->ToString();
    if (fileName == NULL) {
        return 0;
    }
    record.pFileName_4_ = (char*)gBMDJScriptContext_020fdc40.pAllocator_4_->Allocate(strlen(fileName) + 1);
    strcpy(record.pFileName_4_, fileName);
    record.flags_2_ = 0;
    if (numParams >= 3) {
        record.flags_2_ = params->ToInt();
        record.flags_2_ &= 0x3f;
        params++;
    }
    record.textureFileMask_3_ = 0;
    if (numParams >= 4) {
        record.textureFileMask_3_ = params->ToInt();
    }
    record.pNextVariant_8_ = 0;
    AddBMDJResourceRecord_0201f0f0(gBMDJScriptContext_020fdc40.pBMDJData_8_, &record);
    gBMDJScriptContext_020fdc40.pCurrentEntry_0_ = FindBMDJResourceRecord_0201f170((struct Struct_0201ec00*)gBMDJScriptContext_020fdc40.pBMDJData_8_, record.recordId_0_);
    return 1;
}
