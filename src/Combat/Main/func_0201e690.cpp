#include <globaldefs.h>

struct Struct_0201e690 {
    unsigned short id_0_;
    char unknown_2_[0x72];
};

struct Struct_0201afd0_4 {
    char unknown_0_[0x24];
    struct Struct_0201e690* pFeatures_24_;
    int featureCount_28_;
};

// USA: FindZoneFeatureById_0201e690
extern "C" ARM struct Struct_0201e690* FindZoneFeatureById_0201e690(struct Struct_0201afd0_4* zoneFeatures, int featureId) {
    struct Struct_0201e690* feature;
    int i;
    if (featureId < 0) {
        return 0;
    }
    feature = zoneFeatures->pFeatures_24_;
    for (i = 0; i < zoneFeatures->featureCount_28_; i++, feature++) {
        if (feature->id_0_ == featureId) {
            return feature;
        }
    }
    return 0;
}
