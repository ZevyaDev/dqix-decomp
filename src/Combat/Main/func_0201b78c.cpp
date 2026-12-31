#include <globaldefs.h>

#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
struct Struct_0201b78c {
    int unknown_0_;
    int unknown_4_;
    Vector3fix center_8_;
    char unknown_14_[0x28];
    int radius_3c_;
    char unknown_40_[0x30];
    Struct_0201b78c* pNext_70_;
};
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char*, unsigned int);
int Vector3fix_Distance(const Vector3fix*, const Vector3fix*);

// USA: FindNearestStarflightLandingFeature_0201b78c
extern "C" ARM Struct_0201b78c* FindNearestStarflightLandingFeature_0201b78c(Zone3D* zone, const Vector3fix* starflightPosition) {
    Struct_0201b78c* nearestLandingFeatureInReach = 0;
    Struct_0201b78c* landingFeature = (Struct_0201b78c*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)&zone->substruct_6c_, 11);
    Vector3fix zonePosition;
    zonePosition.x = starflightPosition->x * 6;
    zonePosition.y = starflightPosition->y * 6;
    zonePosition.z = starflightPosition->z * 6;
    int nearestDistanceInReach = 0x0ffff000;
    int nearestDistanceOutOfReach = nearestDistanceInReach;
    Struct_0201b78c* nearestLandingFeatureOutOfReach = 0;
    zonePosition.x -= zone->substruct_c_.unknown_38_;
    zonePosition.z -= zone->substruct_c_.unknown_3c_;
    while (landingFeature) {
        int distance = Vector3fix_Distance(&landingFeature->center_8_, &zonePosition);
        if (distance < nearestDistanceInReach) {
            if (distance <= landingFeature->radius_3c_) {
                nearestDistanceInReach = distance;
                nearestLandingFeatureInReach = landingFeature;
            } else if (distance < nearestDistanceOutOfReach) {
                nearestDistanceOutOfReach = distance;
                nearestLandingFeatureOutOfReach = landingFeature;
            }
        }
        landingFeature = landingFeature->pNext_70_;
    }
    if (nearestLandingFeatureInReach) return nearestLandingFeatureInReach;
    if (!nearestLandingFeatureOutOfReach) nearestLandingFeatureOutOfReach = 0;
    return nearestLandingFeatureOutOfReach;
}
