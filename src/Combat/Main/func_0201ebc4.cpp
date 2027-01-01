#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_0201ebc4 {
    void* pResourceRecords_0_;
    int unknown_4_;
    int resourceRecordCapacity_8_;
};
struct Struct_020fdc40 {
    int unknown_0_;
    SafeAllocator* pAllocator_4_;
    Struct_0201ebc4* pBMDJData_8_;
};
extern Struct_020fdc40 gBMDJScriptContext_020fdc40;

// USA: RunAllocateBMDJResourceRecordsCommand_0201ebc4
extern "C" ARM int RunAllocateBMDJResourceRecordsCommand_0201ebc4(Struct_0201c1c8* params) {
    int capacity = ((Script::Parameter*)params)->ToInt();
    Struct_0201ebc4* bmdjData = gBMDJScriptContext_020fdc40.pBMDJData_8_;
    bmdjData->pResourceRecords_0_ = gBMDJScriptContext_020fdc40.pAllocator_4_->Allocate(capacity * 0xc);
    bmdjData->resourceRecordCapacity_8_ = capacity;
    return 1;
}
