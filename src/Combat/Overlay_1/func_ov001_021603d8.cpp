#include <globaldefs.h>
#include "Graphics/LightingManager.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void ApplyLightingToModelTree_ov001_021601f8(void* entry, void* bmdjData);
extern "C" void DrawZone_02016874(void* zone);

struct Struct_ov001_021603d8 { char unknown_0_[0x44]; int pEntries_44_; char unknown_48_[0x54 - 0x48]; struct Struct_ov001_021603d8* pNext_54_; };
struct Struct_ov001_021603d8_2 {
#if defined(jpn)
    char unknown_0_[0x430];
#else
    char unknown1_0_[0x410];
#endif
    int lightingMode_410_;
#if defined(jpn)
    char unknown_434_[0x43c - 0x434];
#else
    char unknown_414_[0x41c - 0x414];
#endif
    struct Struct_ov001_021603d8* pFirstBMDJStruct_41c_;
#if defined(jpn)
    char unknown_440_[0x852 - 0x440];
#else
    char unknown_420_[0x832 - 0x420];
#endif
    unsigned char isTimeOfDayChanged_832_;
    unsigned char isVisibilityUpdateForced_833_;
    unsigned char unknown_834_;
};
struct Struct_ov001_021603d8_3 { char unknown_0_[0x90]; int lightingIndexOverride_90_; int dayNightTimer_94_; int timeOfDayIndex_98_; };

struct Struct_ov001_02165880_41 {
    int eveningToNight_0_;
    unsigned char unknown_4_[0x10 - 0x4];
    int nightToMorning_10_;
    int unknown_14_;
    unsigned char unknown_18_[0x2c - 0x18];
    int dayToEvening_2c_;
    int morningToDay_30_;
};
extern Struct_ov001_02165880_41 data_ov001_02165880;

struct Struct_ov001_02164d14 {
    unsigned char unknown_0_[0x10];
    int eveningToNight_10_;
    int nightToMorning_14_;
    int morningToDay_18_;
    int dayToEvening_1c_;
};
extern Struct_ov001_02164d14 gTimeOfDayDurations_ov001_02164d14;

extern int gTimeOfDayStartTimes_ov001_02164d24[];

// USA: RunSetTimeOfDayScriptCommand_ov001_021603d8
extern "C" ARM int RunSetTimeOfDayScriptCommand_ov001_021603d8(void* params) {
    Struct_ov001_021603d8_2* zone = (Struct_ov001_021603d8_2*)GetZone3D_02012fe4();
    Struct_ov001_021603d8_3* lightingManager = (Struct_ov001_021603d8_3*)LightingManager::GetInstance();
    int timeOfDayIndex = GetScriptValueAsInt_ov017_021d60f4(params);
    lightingManager->timeOfDayIndex_98_ = timeOfDayIndex;
    if (!(data_ov001_02165880.unknown_14_ & 1)) {
        gTimeOfDayDurations_ov001_02164d14.eveningToNight_10_ = data_ov001_02165880.eveningToNight_0_;
        gTimeOfDayDurations_ov001_02164d14.nightToMorning_14_ = data_ov001_02165880.nightToMorning_10_;
        gTimeOfDayDurations_ov001_02164d14.morningToDay_18_ = data_ov001_02165880.morningToDay_30_;
        gTimeOfDayDurations_ov001_02164d14.dayToEvening_1c_ = data_ov001_02165880.dayToEvening_2c_;
        data_ov001_02165880.unknown_14_ |= 1;
    }
    lightingManager->dayNightTimer_94_ = gTimeOfDayStartTimes_ov001_02164d24[timeOfDayIndex];

    if (zone->lightingMode_410_ == 1) {
        if (zone->unknown_834_ != 0) {
            return 1;
        }
        Struct_ov001_021603d8* bmdjStruct = zone->pFirstBMDJStruct_41c_;
        while (bmdjStruct != NULL) {
            if (bmdjStruct->pEntries_44_ != 0) {
                ApplyLightingToModelTree_ov001_021601f8((void*)bmdjStruct->pEntries_44_, (char*)bmdjStruct + 4);
            }
            bmdjStruct = bmdjStruct->pNext_54_;
        }
        zone->unknown_834_ = 1;
    } else {
        int startTimes[4];
        startTimes[0] = data_ov001_02165880.eveningToNight_0_;
        startTimes[1] = data_ov001_02165880.nightToMorning_10_;
        startTimes[2] = data_ov001_02165880.morningToDay_30_;
        startTimes[3] = data_ov001_02165880.dayToEvening_2c_;
        lightingManager->dayNightTimer_94_ = startTimes[timeOfDayIndex];
        lightingManager->lightingIndexOverride_90_ = 0;
        ((LightingManager*)lightingManager)->RecomputeAdvancedLighting();
    }

    zone->isTimeOfDayChanged_832_ = 1;
    zone->isVisibilityUpdateForced_833_ = 1;
    DrawZone_02016874(zone);
    return 1;
}
