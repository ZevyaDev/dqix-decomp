#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" unsigned short* GetZone3D_02012fe4(void* arg0);
extern "C" void InitZoneEntry_02070378(char* zoneEntry);
struct Vector3i;

// USA: SetZoneEntryToCurrentPlace_ov017_0219bcac
extern "C" ARM void SetZoneEntryToCurrentPlace_ov017_0219bcac(unsigned char isQuestersRestLevelApplied) {
    GameState* gameState = GameState::GetInstance();
    char* zoneEntry = (char*)GetZoneEntry_0200fd0c(gameState);
    unsigned short* zone = GetZone3D_02012fe4(zoneEntry);
    char* protagonist = (char*)gameState->GetProtagonist();
    InitZoneEntry_02070378(zoneEntry);
    *(short*)(zoneEntry + 0x0) = *zone;
    *(Vector3i*)((int*)(zoneEntry + 0x10)) = *(Vector3i const*)((int*)(protagonist + 0x44));
    *(short*)(zoneEntry + 0x1c) = *(int*)(protagonist + 0x54);
    *(unsigned char*)(zoneEntry + 0x7) = 1;
    *(unsigned char*)(zoneEntry + 0x2) = 1;
    *(unsigned char*)(zoneEntry + 0x9) = 0;
    *(unsigned char*)(zoneEntry + 0xa) = 1;
    *(unsigned char*)(zoneEntry + 0x65) = isQuestersRestLevelApplied;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
