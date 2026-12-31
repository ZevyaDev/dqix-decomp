#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif

#include "GameState/GameState.h"
#include "Grotto/Main/GrottoStruct.h"
#include "Grotto/Main/DetailedTreasureMapData.h"

extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" int func_0201b588(int arg0);
extern "C" int func_0201b5d8(int arg0);

struct Struct_0208f944 {
    char unknown_0_[IS_JPN ? 0x280 : 0x260];
    unsigned char isNamePopupSkipped_260_;
    char unknown_261_;
    unsigned char isZoneRedirectPending_262_;
    char unknown_263_[5];
    unsigned int redirectPositionX_268_;
    unsigned int redirectPositionY_26c_;
    unsigned int redirectPositionZ_270_;
    unsigned short redirectZoneId_274_;
};

struct Struct_0208f944_2 {
    unsigned short zoneId_0_;
    char unknown_2_[5];
    unsigned char hasPosition_7_;
    char unknown_8_[2];
    unsigned char isSetupSkipped_a_;
    char unknown_b_[5];
    unsigned int positionX_10_;
    unsigned int positionY_14_;
    unsigned int positionZ_18_;
    unsigned short rotationY_1c_;
};

// USA: UpdateZoneEntryAndActiveGrotto_0208f944
extern "C" ARM void UpdateZoneEntryAndActiveGrotto_0208f944(struct Struct_0208f944* activeGrotto) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_0208f944_2* zoneEntry = (struct Struct_0208f944_2*)GetZoneEntry_0200fd0c(gameState);
    struct GrottoStruct* grotto = gameState->GetGrottoStruct();
    void* zone = GetZone3D_02012fe4();
    int destinationZoneId = zoneEntry->zoneId_0_;
    int currentZoneId = *(unsigned short*)zone;

    if (activeGrotto->isZoneRedirectPending_262_ != 0 && destinationZoneId != 0xc3b5) {
        zoneEntry->zoneId_0_ = activeGrotto->redirectZoneId_274_;
        zoneEntry->hasPosition_7_ = 1;
        zoneEntry->rotationY_1c_ = 0x3244;
        zoneEntry->positionX_10_ = activeGrotto->redirectPositionX_268_;
        zoneEntry->positionY_14_ = activeGrotto->redirectPositionY_26c_;
        zoneEntry->positionZ_18_ = activeGrotto->redirectPositionZ_270_;
        zoneEntry->isSetupSkipped_a_ = 0;
        destinationZoneId = activeGrotto->redirectZoneId_274_;
    }

    activeGrotto->isZoneRedirectPending_262_ = 0;

    if (!func_0201b588(destinationZoneId)) {
        if (func_0201b588(currentZoneId)) {
            if (destinationZoneId < 0x7530 || destinationZoneId > 0x9c3f) {
                ((DetailedTreasureMapData*)activeGrotto)->Clear();
            }
        }
    }

    if (func_0201b588(destinationZoneId) && !func_0201b588(currentZoneId)) {
        signed char floorZoneSetIndex = grotto->unknown_8;
        if (floorZoneSetIndex != -1) {
            if (!func_0201b5d8(destinationZoneId)) {
                int floor = destinationZoneId % 20;
                zoneEntry->zoneId_0_ = (unsigned short)((floor + 0x1c40 + 0x8000) + floorZoneSetIndex * 20);
            }
        }
    }

    activeGrotto->isNamePopupSkipped_260_ = 0;
}
