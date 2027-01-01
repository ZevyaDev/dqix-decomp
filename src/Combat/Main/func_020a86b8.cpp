#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* ApplyZoneFeatureOccupancyChange_020a8a34(void*, int, int, int);

// USA: ApplyZoneFeatureOccupancy_020a86b8
extern "C" ARM void* ApplyZoneFeatureOccupancy_020a86b8(int senderIndex, int isSenderInSameZone, unsigned char featureKind, unsigned char bmdjId, unsigned char entryId, unsigned char occupancyChange, unsigned char playerIndex, unsigned char isInstant) {
    Zone3D* zone = (Zone3D*)GetZone3D_02012fe4();
    int featureIndex = 0;
    for (;;) {
        Struct_020134e0::Struct_02018300* feature = GetZoneFeature_0201e664((Struct_020134e0*)(&zone->substruct_6c_), featureIndex);
        featureIndex++;
        if (!feature) return feature;
        if (feature->type_4_ != 0xc) continue;
        unsigned char* mechanism = (unsigned char*)&feature->typeData_2c_.unknown7_0_;
        if (!mechanism) return mechanism;
        if (isSenderInSameZone != 0) {
            if (mechanism[0] == featureKind && mechanism[1] == bmdjId && mechanism[2] == entryId && featureKind == 1) {
                return ApplyZoneFeatureOccupancyChange_020a8a34(mechanism, occupancyChange, playerIndex, isInstant);
            }
        }
    }
}
