#include <globaldefs.h>

struct Struct_020130b0 {
    unsigned short unknown_0_;
    char unknown_2_[0x6e];
    struct Struct_020130b0* pNext_70_;
};

// USA: FindZoneFeatureByTypeAndId_0201e844
extern "C" ARM struct Struct_020130b0* FindZoneFeatureByTypeAndId_0201e844(void* zoneFeatures, int type, int featureId) {
    struct Struct_020130b0* feature;
    if (featureId < 0) {
        return 0;
    }
    feature = *(struct Struct_020130b0**)((char*)zoneFeatures + type * 4 + 0x3c);
    while (feature != 0) {
        if (feature->unknown_0_ == featureId) {
            return feature;
        }
        feature = feature->pNext_70_;
    }
    return feature;
}
