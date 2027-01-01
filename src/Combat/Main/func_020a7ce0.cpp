#include <globaldefs.h>
#include "NitroSDK/Matrix.h"
#include "Resource/GameResources.h"
#if defined(jpn)
enum { Enum_020a7ce0_1844 = 0x524 };
enum { Enum_020a7ce0_1940 = 0x7d4 };
#else
enum { Enum_020a7ce0_1844 = 0x734 };
enum { Enum_020a7ce0_1940 = 0x794 };
#endif

extern "C" void* GetZone3D_02012fe4(void);

extern "C" int _s32_div_f(int a, int b);

struct Struct_020a7ce0 {
    char unknown_0_[0x44];
    Vector3i position_44_;
    char unknown_50_[0x144 - 0x50];
    Vector3i previousPosition_144_;
    int encounterStepDistance_150_;
};

// USA: CountShipEncounterSteps_020a7ce0
extern "C" ARM void CountShipEncounterSteps_020a7ce0(struct Struct_020a7ce0* ship) {
    void* zone = GetZone3D_02012fe4();
    void* gameResources = GetGameResources();
    char* resourcesBase = (char*)gameResources + 0x3000;
    void* eventTask = *(void**)(resourcesBase + Enum_020a7ce0_1844);
    if (((unsigned char*)eventTask)[3] != 0) return;

    Vector3i shipPosition = ship->position_44_;
    int movedDistance = Vector3fix_Distance(&shipPosition, &ship->previousPosition_144_);
    ship->encounterStepDistance_150_ += movedDistance;
    if (ship->encounterStepDistance_150_ >= 0x3000) {
        int stepCount = _s32_div_f(ship->encounterStepDistance_150_, 0x3000);
        char* zoneTail = (char*)zone + 0x2000;
        *(int*)(zoneTail + Enum_020a7ce0_1940) -= stepCount;
        ship->encounterStepDistance_150_ -= stepCount << 12;
    }
    ship->previousPosition_144_ = shipPosition;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
