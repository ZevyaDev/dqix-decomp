#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_02089ea0;

extern "C" void func_02089ea0(struct Struct_02089ea0* arg0, SafeAllocator* arg1, int arg2);

struct PresetScriptContext_02108efc_3 {
    struct Struct_02089ea0* pPresetTable_0_;
    int unknown_4_;
    int unknown_8_;
    SafeAllocator* pAllocator_c_;
};
extern PresetScriptContext_02108efc_3 gPresetScriptContext_02108efc;

// USA: func_02089b64
extern "C" ARM int func_02089b64(struct Struct_0201c1c8* arg0) {
    func_02089ea0(gPresetScriptContext_02108efc.pPresetTable_0_, gPresetScriptContext_02108efc.pAllocator_c_, (short)((Script::Parameter*)arg0)->ToInt());
    return 1;
}
