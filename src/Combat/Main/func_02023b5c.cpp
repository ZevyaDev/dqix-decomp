#include <globaldefs.h>

#include "GameState/GameState.h"
#include "NitroSDK/ColorEffects.h"
#include "NitroSDK/Matrix.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void GetZone3D_02012fe4();
extern "C" void* func_0202ae18();
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" int UpdateTreasureMarkerLootLeft_02023a9c(char* subScreenDisplay, int markerIndex);
extern "C" void DrawMetatileAt_0202756c(void *subScreenDisplay, int positionX, int positionY, int metatileIndex, unsigned char destinationObjIndex, unsigned char priority,
                              unsigned short palette, unsigned char rotScaleDataIndex, int scaleX, int scaleY);

struct Struct_02023b5c {
    unsigned char unknown_0_[0x10];
    Vector3i position_10_;
};

#if defined(jpn)
enum { Enum_02023b5c_0 = -0xac };
#else
enum { Enum_02023b5c_0 = 0 };
#endif

struct Struct_02023b5c_2 {
    unsigned char unknown_0_[0x38];
    fix32_t mapScale_38_;
    unsigned char unknown_3c_[0x77c - 0x3c + Enum_02023b5c_0];
    int pTreasureZones_77c_;
    unsigned char treasureMarkerCount_780_;
    unsigned char unknown_781_[3];
    Struct_02023b5c treasureMarkers_784_[(0x9b4 - 0x784) / 0x1c];
    int markerPulseTimeMs_9b4_;
    unsigned char unknown_9b8_[2];
    unsigned char isTreasureMarkerShown_9ba_;
};

// USA: DrawMinimapTreasureMarkers_02023b5c
extern "C" ARM void DrawMinimapTreasureMarkers_02023b5c(void *subScreenDisplay, int originMapX, int originMapY, int screenX, int screenY, unsigned char isSideView) {
    Struct_02023b5c_2 *subScreenDisplayView = static_cast<Struct_02023b5c_2 *>(subScreenDisplay);
    GetZone3D_02012fe4();
    if (!subScreenDisplayView->pTreasureZones_77c_) return;
    if (IsLocalWirelessGuest_0202c540(func_0202ae18())) return;
    subScreenDisplayView->markerPulseTimeMs_9b4_ = (subScreenDisplayView->markerPulseTimeMs_9b4_ + GameState::GetInstance()->GetEffectiveDeltaTime()) % 0x300;
    int blendWeight = abs((subScreenDisplayView->markerPulseTimeMs_9b4_ - 0x180) / 0x18) + 2;
    if (blendWeight > 16) blendWeight = 16;
    bool isSubScreen = true;
    unsigned char markerCount = subScreenDisplayView->treasureMarkerCount_780_;
    for (int i = 0; i < markerCount; i++) {
        if (!UpdateTreasureMarkerLootLeft_02023a9c(static_cast<char *>(subScreenDisplay), i)) continue;
        Vector3i markerPosition;
        markerPosition = subScreenDisplayView->treasureMarkers_784_[i].position_10_;
        fix32_t mapScale = subScreenDisplayView->mapScale_38_;
        int markerX         = static_cast<int>(static_cast<float>(FIX32_MULTIPLY(markerPosition.x, mapScale)) / 4096.0f) - originMapX;
        int markerY         = static_cast<int>(static_cast<float>(FIX32_MULTIPLY(markerPosition.z, mapScale)) / 4096.0f) - originMapY;
        if (isSideView) {
            markerY = -(static_cast<int>(static_cast<float>(FIX32_MULTIPLY(markerPosition.y, mapScale)) / 4096.0f) - originMapY);
        }
        if (!subScreenDisplayView->isTreasureMarkerShown_9ba_) continue;
        ColorEffect_ConfigureAlphaBlend(isSubScreen ? 0x04001050 : 0x04000050, 0, 3, blendWeight, 16 - blendWeight);
        DrawMetatileAt_0202756c(subScreenDisplay, (markerX + screenX) << 12, (markerY + screenY) << 12, 0x17,
                                 static_cast<unsigned char>(i + 0x60), 1, 0xff, 0xff, 0x1000, 0x1000);
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
