#include "World/ZoneWarpScript.h"
#include <globaldefs.h>

// USA: RunAppendZoneBoxCommand_0201c96c
extern "C" ARM int RunAppendZoneBoxCommand_0201c96c(Script::Parameter *params, int numParams) {
    float centerX = params[0].ToFloat();
    float centerY = params[1].ToFloat();
    float centerZ = params[2].ToFloat();
    float sizeX = params[3].ToFloat();
    float sizeY = params[4].ToFloat();
    float sizeZ = params[5].ToFloat();
    float var6;
    int var7 = params[6].ToInt();
    int var8 = params[7].ToInt();
    var6 = 0;
    if (numParams >= 9) var6 = params[8].ToFloat();

    Struct_020134e0::Struct_0201c96c box;
    box.corners_0_[0] = 4096.0f * (centerX + (sizeX / 2.0f));
    box.corners_0_[1] = 4096.0f * (centerY + (sizeY / 2.0f));
    box.corners_0_[2] = 4096.0f * (centerZ + (sizeZ / 2.0f));

    box.corners_0_[3] = 4096.0f * (centerX - (sizeX / 2.0f));
    box.corners_0_[4] = 4096.0f * (centerY - (sizeY / 2.0f));
    box.corners_0_[5] = 4096.0f * (centerZ - (sizeZ / 2.0f));

    box.unknown_18_[0] = var7;
    box.unknown_18_[1] = var8;
    box.unknown_20_    = 4096.0f * var6;

    gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e4b0(box);
    return 1;
}
