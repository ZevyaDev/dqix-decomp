#include <globaldefs.h>
#include "Resource/Script.h"
#include "Memory/SafeAllocator.h"

struct Struct_ov028_021d9940;
extern "C" void AllocateStaffRollLines_ov028_021d9940(Struct_ov028_021d9940* staffRollPlayer, SafeAllocator* allocator, unsigned int lineCapacity);

struct Struct_ov028_021d9bc4 {
    Struct_ov028_021d9940* pStaffRollPlayer_0_;
    SafeAllocator* pAllocator_4_;
};
extern Struct_ov028_021d9bc4 gStaffRollScriptContext_ov028_021d9bc4;

// USA: func_ov028_021d97b0
extern "C" ARM int func_ov028_021d97b0(Script::Parameter* arg0, int arg1) {
    AllocateStaffRollLines_ov028_021d9940(gStaffRollScriptContext_ov028_021d9bc4.pStaffRollPlayer_0_, gStaffRollScriptContext_ov028_021d9bc4.pAllocator_4_, (unsigned short)arg0->ToInt());
    return 1;
}
