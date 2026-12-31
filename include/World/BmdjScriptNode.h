#pragma once

#include "NitroSDK/Matrix.h"
#include "Grotto/Main/TileFeatures.h"

#if defined(jpn)
#define func_02013490 func_02013258
#endif

class Zone3D;
class Model3D;
class Struct_020134e0;
class FloorMap;

struct Struct_02016874 {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
    union {
        void* pCollision_4_;
        Model3D* pModel_4_;
    };
};

struct BMDJEntry_02016874_2 {
    unsigned short id_0_;
    unsigned short flags_2_;
    signed char alpha_4_0_ : 7;
    signed char unknown_4_7_ : 1;
    char unknown_5_;
    short rotation_6_;
    Vector3i position_8_;
    unsigned char unknown_14_[0x10];
    Struct_02016874* pResource_24_;
    BMDJEntry_02016874_2* pParent_28_;
    BMDJEntry_02016874_2* pFirstChild_2c_;
    unsigned char unknown_30_[4];
    short unknown_34_;
    short unknown_36_;
    short currentRotation_38_;
    short slideSpeed_3a_;
    Vector3i slideTarget_3c_;
    Vector3i slideDirection_48_;
    unsigned char unknown_54_[4];
    Vector3i lowerMargin_58_;
    Vector3i upperMargin_64_;
};

struct Struct_02018b34 {
    int pResourceRecords_0_;
    int resourceRecordCount_4_;
    int resourceRecordCapacity_8_;
    int pRecords_c_;
    int entryCount_10_;
    int entryCapacity_14_;
    unsigned char unknown_18_[0x20];
    unsigned char textureFileNameCount_38_;
    unsigned char unknown_39_[3];
};

struct BMDJStruct_02013454 {
    int id_0_;
    Struct_02018b34 unknown_4_;
    int unknown_40_;
    BMDJEntry_02016874_2* pEntries_44_;
    Vector3i unknown_48_;
    BMDJStruct_02013454* pNext_54_;
};

struct GrottoTile_02013490 {
    BMDJStruct_02013454* pBMDJStruct_0_;
    TileFeaturePlacementData featurePlacement_4_;
    Matrix3x3 rotation_14_;
    int rotationAngle_38_;
    Vector3i position_3c_;
};

extern "C" BMDJStruct_02013454* GetBMDJStructByIndex_020196fc(Zone3D* zone, int index);
extern "C" void func_02013490(GrottoTile_02013490* arg0);
extern "C" void func_02013454(BMDJStruct_02013454* arg0);
extern "C" void ResetBMDJData_0201f01c(Struct_02018b34* bmdjData);
extern "C" void DrawGrottoStairs_0201aedc(Zone3D* zone);
extern "C" TileFeaturePlacementData* FindTileFeaturePlacementByTileName_0201e434(Struct_020134e0* zoneFeatures, const char* tileName);
extern "C" TileFeaturePlacementData* CopyTileFeaturePlacement_02019f24(TileFeaturePlacementData* destination, const TileFeaturePlacementData* source);
extern "C" int BuildGrottoTileMap_02019728(Zone3D* zone, int floor, Struct_020134e0* zoneFeaturesOverride, TileFeaturePlacementData* featurePlacements, FloorMap* floorMapOverride);

