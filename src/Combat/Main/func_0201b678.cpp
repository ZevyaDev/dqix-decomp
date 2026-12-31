#include <globaldefs.h>

#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
struct Struct_0201b678 {
    int unknown_0_;
    int unknown_4_;
    Vector3fix center_8_;
    char unknown_14_[0x28];
    int radius_3c_;
    char unknown_40_[0x30];
    Struct_0201b678* pNext_70_;
};
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char*, unsigned int);
int Vector3fix_Distance(const Vector3fix*, const Vector3fix*);

// USA: FindNearestMooring_0201b678
extern "C" ARM Struct_0201b678* FindNearestMooring_0201b678(Zone3D* zone, const Vector3fix* shipPosition) {
    Struct_0201b678* nearestMooringInReach = 0;
    Struct_0201b678* mooring = (Struct_0201b678*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)&zone->substruct_6c_, 10);
    Vector3fix zonePosition;
    zonePosition.x = shipPosition->x * 6;
    zonePosition.y = shipPosition->y * 6;
    zonePosition.z = shipPosition->z * 6;
    int nearestDistanceInReach = 0x0ffff000;
    int nearestDistanceOutOfReach = nearestDistanceInReach;
    Struct_0201b678* nearestMooringOutOfReach = 0;
    zonePosition.x -= zone->substruct_c_.unknown_38_;
    zonePosition.z -= zone->substruct_c_.unknown_3c_;
    while (mooring) {
        int distance = Vector3fix_Distance(&mooring->center_8_, &zonePosition);
        if (distance < nearestDistanceInReach) {
            if (distance <= mooring->radius_3c_) {
                nearestDistanceInReach = distance;
                nearestMooringInReach = mooring;
            } else if (distance < nearestDistanceOutOfReach) {
                nearestDistanceOutOfReach = distance;
                nearestMooringOutOfReach = mooring;
            }
        }
        mooring = mooring->pNext_70_;
    }
    if (nearestMooringInReach) return nearestMooringInReach;
    if (!nearestMooringOutOfReach) nearestMooringOutOfReach = 0;
    return nearestMooringOutOfReach;
}
