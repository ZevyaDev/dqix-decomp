#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"
#include "World/ZoneWarpScript.h"

struct Struct_0201c1c8;

// USA: RunAllocateFacingBoxesCommand_0201dfcc
extern "C" ARM int RunAllocateFacingBoxesCommand_0201dfcc(Script::Parameter* params, int) {
    struct Struct_0201c1c8* capacityParam = (struct Struct_0201c1c8*)params;
    unsigned int capacity = ((Script::Parameter*)capacityParam)->ToInt();
    Struct_020134e0::Struct_0201dfcc* facingBoxes = (Struct_020134e0::Struct_0201dfcc*)gZoneFeatureScriptContext_020fdc20.pAllocator_4_->Allocate(capacity * sizeof(Struct_020134e0::Struct_0201dfcc));
    if (facingBoxes == NULL) return 0;
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e878(facingBoxes, capacity);
    return 1;
}
