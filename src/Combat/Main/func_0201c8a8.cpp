#include <globaldefs.h>
#include "World/ZoneFeatures.h"
#include "Resource/Script.h"

class SafeAllocator;
struct Struct_0201c1c8;
struct Struct_0201e288;

struct Struct_020fdc20_3 {
    int unknown_0_;
    SafeAllocator* pAllocator_4_;
    struct Struct_0201e288* pZoneFeatures_8_;
};
extern struct Struct_020fdc20_3 gZoneFeatureScriptContext_020fdc20;

// USA: RunAllocateTileFeaturePlacementsCommand_0201c8a8
extern "C" ARM int RunAllocateTileFeaturePlacementsCommand_0201c8a8(Script::Parameter* params, int) {
    struct Struct_0201c1c8* capacityParam = (struct Struct_0201c1c8*)params;
    int capacity = ((Script::Parameter*)capacityParam)->ToInt();
    ((Struct_020134e0*)gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_)->func_0201e288(capacity, gZoneFeatureScriptContext_020fdc20.pAllocator_4_);
    return 1;
}
