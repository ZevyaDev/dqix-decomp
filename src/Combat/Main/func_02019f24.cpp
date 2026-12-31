#include <globaldefs.h>
#include "World/BmdjScriptNode.h"
#include "std_library_functions.h"

// USA: CopyTileFeaturePlacement_02019f24
extern "C" ARM TileFeaturePlacementData* CopyTileFeaturePlacement_02019f24(TileFeaturePlacementData* destination, const TileFeaturePlacementData* source) {
    destination->bmdjId_0_ = source->bmdjId_0_;
    COPY_ARRAY(destination->directionBitmasks, source->directionBitmasks);
    COPY_ARRAY(destination->tilename, source->tilename);
    return destination;
}
