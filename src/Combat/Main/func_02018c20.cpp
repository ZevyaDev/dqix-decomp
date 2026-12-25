#include <globaldefs.h>
#include "World/ZoneChest.h"

// USA: GetDoorByIndex_02018c20
extern "C" ARM Struct_020134e0::Struct_02018300* GetDoorByIndex_02018c20(Zone3D* zone, int doorIndex) {
    Struct_020134e0::Struct_02018300* feature = GetZoneFeature_0201e664((Struct_020134e0*)(((Struct_020134e0*)zone->substruct_6c_)), 0);
    int featureCount = ((Struct_020134e0*)zone->substruct_6c_)->featureCount_28_;
    int i;
    for (i = 0; i < featureCount; i++) {
        if (feature->type_4_ == 2) {
            if (doorIndex == 0) return feature;
            doorIndex--;
        }
        feature++;
    }
    return NULL;
}
