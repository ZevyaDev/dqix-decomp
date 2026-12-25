#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/GrottoStruct.h"

extern "C" void* GetZone3D_02012fe4(void* arg0);
struct Vector3i;

extern int gGrottoObjectScale_020e8d3c;

struct Struct_0208f68c { int unknown_0_, unknown_4_, unknown_8_; };

// USA: ShowPendingGrottoEntrance_0208f68c
extern "C" ARM void ShowPendingGrottoEntrance_0208f68c(unsigned char* grottoEntrance) {
    if (grottoEntrance[0xb4] != 0) {
        GameState* gameState = GameState::GetInstance();
        void* zone = GetZone3D_02012fe4(gameState);
        unsigned short zoneId = *(unsigned short*)zone;
        GrottoStruct* grotto = gameState->GetGrottoStruct();
        Struct_0208f68c scale = *(Struct_0208f68c*)&gGrottoObjectScale_020e8d3c;
        Struct_0208f68c entrancePosition = *(Struct_0208f68c*)((char*)grotto + 0x10);
        int entranceZoneId = *(int*)((char*)grotto + 0xc);
        if (entranceZoneId != 0 && grotto->unknown_0[0] != 0) {
            if (entranceZoneId == zoneId) {
                *(Vector3i*)((int*)(grottoEntrance + 0x4c)) = *(Vector3i const*)((int*)&entrancePosition);
                ((Object3D*)(grottoEntrance + 8))->SetScale((Vector3i const*)&scale);
                ((Object3D*)(grottoEntrance + 8))->MaybeSetBCFGAnimation(0, 0);
                ((Object3D*)(grottoEntrance + 8))->MakeVisible();
                grottoEntrance[0xb6] = 1;
            }
            grottoEntrance[0xb5] = 0;
        }
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
