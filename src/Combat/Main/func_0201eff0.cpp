#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201f308;
struct Struct_0201c3a4;

extern "C" void AddBMDJTextureFileName_0201f308(Struct_0201f308*, char*, SafeAllocator*);

struct Struct_020fdc40_6 {
    int unknown_0_;
    SafeAllocator* pAllocator_4_;
    Struct_0201f308* pBMDJData_8_;
};
extern Struct_020fdc40_6 gBMDJScriptContext_020fdc40;

// USA: RunAddBMDJTextureFileNameCommand_0201eff0
extern "C" ARM int RunAddBMDJTextureFileNameCommand_0201eff0(Struct_0201c3a4* params) {
    char* textureFileName = (char*)(void*)((Script::Parameter*)params)->ToString();
    if (textureFileName != NULL) {
        AddBMDJTextureFileName_0201f308(gBMDJScriptContext_020fdc40.pBMDJData_8_, textureFileName, gBMDJScriptContext_020fdc40.pAllocator_4_);
    }
    return 1;
}
