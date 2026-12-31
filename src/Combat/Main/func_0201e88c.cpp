#include <globaldefs.h>
#include "World/ZoneFeatures.h"

// USA: func_0201e88c
ARM void Struct_020134e0::func_0201e88c(const Struct_0201dfcc& arg0) {
    unsigned short var0;
    Struct_0201dfcc* var1;
    if (pFacingBoxes_84_ == NULL) {
        return;
    }
    var0 = unknown_80_;
    unknown_80_ = var0 + 1;
    var1 = &pFacingBoxes_84_[var0];
    var1->unknown_0_ = arg0.unknown_0_;
    var1->size_c_ = arg0.size_c_;
    var1->rotationY_18_ = arg0.rotationY_18_;
    var1->minX_1c_ = arg0.minX_1c_;
    var1->minZ_20_ = arg0.minZ_20_;
    var1->maxX_24_ = arg0.maxX_24_;
    var1->maxZ_28_ = arg0.maxZ_28_;
}
