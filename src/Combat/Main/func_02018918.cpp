#include <globaldefs.h>
#include "World/ZoneChest.h"
#include "Graphics/Vector.h"
#include "World/Zone3DTypes.h"

struct ActiveZone_020fdd44 {
    unsigned short zoneId_0_;
    unsigned short unknown_2_;
    unsigned short openDoorMask_4_;
    char unknown_6_[0x318 - 6];
};
extern "C" ActiveZone_020fdd44* GetActiveZones_02027ca4();
extern "C" ActiveZone_020fdd44* FindActiveZone_02028bd0(ActiveZone_020fdd44*, int);

// USA: CloseDoorInstantly_02018918
extern "C" ARM void CloseDoorInstantly_02018918(Zone3D* zone, Struct_020134e0::Struct_02018300* door) {
    BMDJEntry_02016874_2* doorEntry = FindDoorEntry_02018b34(zone, door);
    if (doorEntry) {
        doorEntry->flags_2_ &= ~1;
        doorEntry->flags_2_ &= ~4;
        for (int i = 0; i < zone->unknown_82c_; ++i) {
            BMDJEntry_02016874_2* collisionEntry = (*(BMDJEntry_02016874_2***)(zone->unk_5f0 + 0x234))[i];
            if (collisionEntry->pParent_28_ == doorEntry) {
                collisionEntry->flags_2_ &= ~1;
                break;
            }
        }
        if (door->typeData_2c_.unknown1_0_.unknown_2_4_ & 0x20) {
            short slideAngle = fix32ReduceAngle0To2Pi((short)(door->facing_20_ + 0x1922));
            int slideAngleCosine = fix32cos(slideAngle);
            Vector3fix slideOffset;
            slideOffset.x = fix32sin(slideAngle);
            slideOffset.y = 0;
            slideOffset.z = slideAngleCosine;
            Vector3fix_Normalize(&slideOffset, &slideOffset);
            Vector3fixMultiplyScalar(&slideOffset, -door->typeData_2c_.unknown1_0_.unknown_40_, &slideOffset);
            Vector3fix slideDirection;
            Vector3fix_Normalize(&slideOffset, &slideDirection);
            doorEntry->slideDirection_48_ = slideDirection;
            Vector3fix closedPosition;
            Vector3fix_Add(&doorEntry->position_8_, &slideOffset, &closedPosition);
            doorEntry->position_8_ = closedPosition;
        }
        door->typeData_2c_.unknown1_0_.unknown_2_4_ &= ~1;
        zone->unk_830[0] = 15;
        if (!(door->typeData_2c_.unknown1_0_.unknown_2_4_ & 8)) {
            int doorIndex = GetDoorIndex_02018bc4(zone, door);
            ActiveZone_020fdd44* activeZone = FindActiveZone_02028bd0(GetActiveZones_02027ca4(), zone->currentZoneID_);
            if (activeZone) activeZone->openDoorMask_4_ &= ~(1 << doorIndex);
        }
    }
}
