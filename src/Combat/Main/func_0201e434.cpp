#include <globaldefs.h>
#include "World/ZoneFeatures.h"
#include "World/BmdjScriptNode.h"
#include "std_library_functions.h"

// USA: FindTileFeaturePlacementByTileName_0201e434
extern "C" ARM TileFeaturePlacementData* FindTileFeaturePlacementByTileName_0201e434(Struct_020134e0* zoneFeatures, const char* tileName) {
    TileFeaturePlacementData* featurePlacement = zoneFeatures->pTileFeaturePlacements_30_;
    for (int i = 0; i < zoneFeatures->tileFeaturePlacementCount_34_; i++, featurePlacement++) {
        if (strstr(featurePlacement->tilename, tileName) != NULL)
            return featurePlacement;
    }
    return NULL;
}
