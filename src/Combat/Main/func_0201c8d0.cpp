#include <globaldefs.h>
#include "std_library_functions.h"
#include "World/ZoneWarpScript.h"

// USA: RunAppendTileFeaturePlacementCommand_0201c8d0
extern "C" ARM int RunAppendTileFeaturePlacementCommand_0201c8d0(Script::Parameter* params, int numParams) {
    TileFeaturePlacementData placement;
    placement.bmdjId_0_ = params->ToInt();
    Script::Parameter* var1 = params + 1;
    params += 2;
    strcpy(placement.tilename, var1->ToString());
    int i;
    for (i = 0; i < 9; i++) {
        placement.directionBitmasks[i] = params->ToInt();
        params++;
    }
    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e3c4(placement);
    return 1;
}
