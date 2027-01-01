#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020a696c_10118 = 0x27c6, Enum_020a696c_10124 = 0x27cc, Enum_020a696c_10128 = 0x27d0, Enum_020a696c_68 = 0x64, Enum_020a696c_72 = 0x68 };
#else
enum { Enum_020a696c_10118 = 0x2786, Enum_020a696c_10124 = 0x278c, Enum_020a696c_10128 = 0x2790, Enum_020a696c_68 = 0x44, Enum_020a696c_72 = 0x48 };
#endif
#include "GameState/GameState.h"

extern "C" void* GetZone3D_02012fe4(GameState* arg0);
extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" void SetVector3iComponents_020a6aa4(Vector3i* vec, int x, int y, int z);

// USA: PrepareZoneChangeForShip_020a696c
extern "C" ARM void PrepareZoneChangeForShip_020a696c(void* gameResources, int destinationZoneId, int currentZoneId) {
    GameState* gameState = GameState::GetInstance();
    void* zone = GetZone3D_02012fe4(gameState);
    void* zoneEntry = GetZoneEntry_0200fd0c(gameState);

    if (currentZoneId == 0x170c) {
        if ((destinationZoneId >= 0x4e20 && destinationZoneId <= 0x752f) || destinationZoneId == 0x76c) {
            unsigned char* zoneEntryBytes = (unsigned char*)zoneEntry;
            if (zoneEntryBytes[0x5] == 0 && zoneEntryBytes[0x62] == 0) {
                unsigned short shipZoneId = *(unsigned short*)((char*)zone + Enum_020a696c_10118);
                *(unsigned short*)zoneEntry = shipZoneId;
                switch (shipZoneId) {
                case 0:
                case 1:
                {
                    Vector3i deckPosition;
                    int deckZoneId = 0x170c;
                    *(unsigned short*)zoneEntry = deckZoneId;
                    SetVector3iComponents_020a6aa4(&deckPosition, -0x7000, deckZoneId >> 3, 0x5e66);
                    *reinterpret_cast<Vector3i*>((char*)zoneEntry + 0x10) = deckPosition;
                    zoneEntryBytes[0x7] = 1;
                    break;
                }
                default:
                    if (shipZoneId != 0x76c) {
                        *(int*)((char*)zoneEntry + 0x10) = 0x100000;
                        *(int*)((char*)zoneEntry + 0x14) = 0;
                        *(int*)((char*)zoneEntry + 0x18) = 0x100000;
                        zoneEntryBytes[0x7] = 1;
                    }
                    break;
                }
            }
        }
    }

    if (destinationZoneId == 0x2710 && currentZoneId >= 0x4e20 && currentZoneId <= 0x752f) {
        *(int*)((char*)zone + Enum_020a696c_10124) = *(int*)((char*)zone + Enum_020a696c_68);
        *(int*)((char*)zone + Enum_020a696c_10128) = *(int*)((char*)zone + Enum_020a696c_72);
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
