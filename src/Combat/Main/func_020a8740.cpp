#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void SendZoneFeatureOccupancy_ov017_021d1874(unsigned char featureKind, unsigned char bmdjId, unsigned char entryId, int occupancyChange, int playerIndex, int isInstant, int arg6);

// USA: RequestZoneFeatureOccupancy_020a8740
extern "C" ARM void RequestZoneFeatureOccupancy_020a8740(void) {
    Zone3D* zone = (Zone3D*)GetZone3D_02012fe4();
    int featureIndex = 0;
    for (;;) {
        Struct_020134e0::Struct_02018300* feature = GetZoneFeature_0201e664((Struct_020134e0*)(&zone->substruct_6c_), featureIndex);
        featureIndex++;
        if (!feature) return;
        if (feature->type_4_ != 0xc) continue;
        unsigned char* mechanism = (unsigned char*)&feature->typeData_2c_.unknown7_0_;
        unsigned short zoneGroupId = zone->unknown_4_;
        if (!mechanism) return;
        if (zoneGroupId == 0x1130 && mechanism[0] == 1) {
            SendZoneFeatureOccupancy_ov017_021d1874(mechanism[0], mechanism[1], mechanism[2], 2, 0, 0, 0);
        }
    }
}
