#include <globaldefs.h>
#include "World/ZoneFeatures.h"
#include "Resource/Script.h"

class SafeAllocator;
struct Struct_0201c1c8;
struct Struct_0201e480;

struct Struct_020fdc20_4 {
    int unknown_0_;
    SafeAllocator* pAllocator_4_;
    struct Struct_0201e480* pZoneFeatures_8_;
};
extern struct Struct_020fdc20_4 gZoneFeatureScriptContext_020fdc20;

// USA: RunAllocateZoneBoxesCommand_0201c944
extern "C" ARM int RunAllocateZoneBoxesCommand_0201c944(Script::Parameter* params, int) {
    struct Struct_0201c1c8* capacityParam = (struct Struct_0201c1c8*)params;
    int capacity = ((Script::Parameter*)capacityParam)->ToInt();
    ((Struct_020134e0*)gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_)->func_0201e480(capacity, gZoneFeatureScriptContext_020fdc20.pAllocator_4_);
    return 1;
}
