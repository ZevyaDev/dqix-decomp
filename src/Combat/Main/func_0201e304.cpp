#include <globaldefs.h>
#include "World/ZoneFeatures.h"
#include "std_library_functions.h"

// USA: func_0201e304
ARM void Struct_020134e0::func_0201e304(const Struct_020146fc& arg0) {
    if (bmdjPlacementCount_4_ >= bmdjPlacementCapacity_8_) return;
    Struct_020146fc& var0 = pBMDJPlacements_0_[bmdjPlacementCount_4_];
    var0.id_0_ = arg0.id_0_;
    var0.unknown_4_ = arg0.unknown_4_;
    COPY_ARRAY(var0.fileName_10_, arg0.fileName_10_);
    COPY_ARRAY(var0.unknown_20_, arg0.unknown_20_);
    COPY_ARRAY(var0.unknown_30_, arg0.unknown_30_);
    COPY_ARRAY(var0.unknown_40_, arg0.unknown_40_);
    bmdjPlacementCount_4_++;
}
