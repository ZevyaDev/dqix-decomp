#include <globaldefs.h>
#include "Resource/GameResources.h"
#if defined(jpn)
enum { Enum_020a88e8_14092 = 0x34fc };
#else
enum { Enum_020a88e8_14092 = 0x370c };
#endif
struct Struct_020a88e8 { unsigned char unknown_0_, bmdjId_1_, entryId_2_, unknown_3_, unknown_4_, occupantMask_5_, unknown_6_, isInstant_7_, bmdjId_8_, entryId_9_; };
struct BMDJEntry_02019508 { unsigned short id_0_, unknown_2_; signed char unknown_4_0_:7; signed char unknown_4_7_:1; };
struct Zone3D_02019508_3;
struct Struct_020a88e8_2 { char unknown_0_[3]; unsigned char isRunning_3_; };
struct Struct_020a88e8_3 { char unknown_0_[Enum_020a88e8_14092]; Struct_020a88e8_2* pZoneLoadTask_370c_; };
extern "C" Zone3D_02019508_3* GetZone3D_02012fe4();
extern "C" BMDJEntry_02019508* FindBMDJEntry_02019508(Zone3D_02019508_3*, int, int);
extern "C" void SetBMDJEntryAlphaEnabled_020133b4(void*, int);
// USA: SwapZoneFeatureEntriesByOccupancy_020a88e8
extern "C" ARM void SwapZoneFeatureEntriesByOccupancy_020a88e8(Struct_020a88e8* mechanism) {
    Zone3D_02019508_3* zone = GetZone3D_02012fe4();
    BMDJEntry_02019508* fadedEntry = FindBMDJEntry_02019508(zone, mechanism->bmdjId_1_, mechanism->entryId_2_);
    BMDJEntry_02019508* vacantEntry = FindBMDJEntry_02019508(zone, mechanism->bmdjId_8_, mechanism->entryId_9_);
    if (!fadedEntry || !vacantEntry) return;
    SetBMDJEntryAlphaEnabled_020133b4(fadedEntry, 1);
    Struct_020a88e8_2* zoneLoadTask = ((Struct_020a88e8_3*)GetGameResources())->pZoneLoadTask_370c_;
    if (mechanism->occupantMask_5_) {
        unsigned char alpha = fadedEntry->unknown_4_0_;
        if (mechanism->isInstant_7_ || zoneLoadTask->isRunning_3_) { mechanism->isInstant_7_ = 0; alpha = 31; }
        else { alpha+=2; if (alpha > 31) alpha = 31; }
        fadedEntry->unknown_4_0_ = (signed char)alpha;
    } else {
        if (mechanism->isInstant_7_ || zoneLoadTask->isRunning_3_) { fadedEntry->unknown_4_0_ = 0; mechanism->isInstant_7_ = 0; }
        else if (fadedEntry->unknown_4_0_ < 2) fadedEntry->unknown_4_0_ = 0;
        else fadedEntry->unknown_4_0_ = (signed char)(fadedEntry->unknown_4_0_-2);
    }
    if (fadedEntry->unknown_4_0_ >= 10) vacantEntry->unknown_2_|=4;
    else vacantEntry->unknown_2_&=~4;
}
