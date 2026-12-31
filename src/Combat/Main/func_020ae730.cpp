#include <globaldefs.h>

#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void SetZoneBMDJEntryVisible_020ae694(int isVisible, int bmdjId, unsigned short entryId);
extern "C" void SetAndSendEventFlag_020ae4ec(int eventFlagIndex, int isSet);

// USA: SetBadCaveLadderAvailable_020ae730
extern "C" ARM void SetBadCaveLadderAvailable_020ae730(int isAvailable) {
    if (((Zone3D*)GetZone3D_02012fe4())->currentZoneID_ != 0x1edd) {
        return;
    }
    Zone3D* zone = (Zone3D*)GetZone3D_02012fe4();
    Struct_020134e0::Struct_02018300* ladderFootFeature = GetZoneFeature_0201e664((Struct_020134e0*)(&zone->substruct_6c_), 3);
    Struct_020134e0::Struct_02018300* ladderTopFeature = GetZoneFeature_0201e664((Struct_020134e0*)(&zone->substruct_6c_), 4);
    if (ladderFootFeature == NULL || ladderTopFeature == NULL) {
        return;
    }
    if (isAvailable != 0) {
        ladderFootFeature->triggerFlags_28_ &= ~8;
        ladderTopFeature->triggerFlags_28_ &= ~8;
    } else {
        ladderFootFeature->triggerFlags_28_ |= 8;
        ladderTopFeature->triggerFlags_28_ |= 8;
    }
    SetZoneBMDJEntryVisible_020ae694(isAvailable, 0, 0x10);
    SetAndSendEventFlag_020ae4ec(6, isAvailable != 0);
}
