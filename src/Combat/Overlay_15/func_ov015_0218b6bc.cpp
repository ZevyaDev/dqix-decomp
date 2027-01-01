#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_ov015_0218b6bc;
extern "C" void AllocateViewerPresets_ov015_0218b9ac(Struct_ov015_0218b6bc* menuTables, int capacity);

extern Struct_ov015_0218b6bc* gCharacterViewerMenuTables_ov015_02194560;

// USA: func_ov015_0218b6bc
extern "C" ARM int func_ov015_0218b6bc(Script::Parameter* arg0, int arg1) {
    Struct_ov015_0218b6bc* var0 = gCharacterViewerMenuTables_ov015_02194560;
    AllocateViewerPresets_ov015_0218b9ac(var0, arg0->ToInt());
    return 1;
}
