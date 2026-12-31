#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory.h"
#include <globaldefs.h>

struct Struct_02020fc4;
struct Struct_02020fc4_2;

extern "C" void InitBGImage_0203bb1c(Struct_02020fc4 *image);
extern "C" void LoadBGImage_0203bb3c(Struct_02020fc4_2 *image, char *fileData, SafeAllocator *allocator, int isSubScreen,
                                          unsigned short bgIndex);

struct Struct_020210f8 {
    int unknown_0_;
    char *pName_4_;
    char bgImage_8_[0x1c];
};

struct Struct_020210f8_2 {
    char unknown_0_[0x20];
    Struct_020210f8 *pImages_20_;
    int imageCount_24_;
    char unknown_28_[0x48];
    int floorMapFirstTile_70_;
    int fillByte_74_;
};

struct Struct_0200fd14 {
    char *pReadPosition_0_;
};
extern "C" void ReadNextBytes_0200fd14(Struct_0200fd14 *reader, void *destination, unsigned int size);
extern "C" void *__clear(void *arg0, int arg1);

struct Struct_020211b0_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char zoneCount_2_;
    unsigned char unknown_3_;
    short *pZoneIds_4_;
    int unknown_8_;
    int unknown_c_;
    Struct_020211b0_3 *pNext_10_;
};

struct Struct_020211b0 {
    unsigned short zoneId_0_;
    unsigned char featureId_2_;
    unsigned char unknown_3_;
    short mapX_4_;
    short mapZ_6_;
};

struct Struct_020211b0_2 {
#if defined(jpn)
    char unknown_0_[0x9d4];
#else
    char unknown1_0_[0xaa0];
#endif
    unsigned short shipMapPositionCount_aa0_;
    Struct_020211b0 shipMapPositions_aa2_[32];
};

// USA: LoadMinimapImages_020210f8
extern "C" ARM void LoadMinimapImages_020210f8(char *subScreenDisplay, int *loadTaskIds, SafeAllocator *allocator) {
    if (loadTaskIds == NULL) return;

    Struct_020210f8_2 *subScreenDisplayView = reinterpret_cast<Struct_020210f8_2 *>(subScreenDisplay);
    BackgroundLoader *loader               = BackgroundLoader::GetInstance();
    void *fileData                         = NULL;
    unsigned int length                = 0;
    subScreenDisplayView->floorMapFirstTile_70_                       = subScreenDisplayView->fillByte_74_ + 1;

    for (int i = 0; i < subScreenDisplayView->imageCount_24_; i++) {
        loader->GetLoadedFileByID(loadTaskIds[i], &fileData, &length);
        InitBGImage_0203bb1c(reinterpret_cast<Struct_02020fc4 *>(subScreenDisplayView->pImages_20_[i].bgImage_8_));
        LoadBGImage_0203bb3c(reinterpret_cast<Struct_02020fc4_2 *>(subScreenDisplayView->pImages_20_[i].bgImage_8_),
                                             static_cast<char *>(fileData), allocator, 1, 0);
        BackgroundLoader::GetInstance()->RemoveTask(loadTaskIds[i]);
        loadTaskIds[i] = -1;
    }
}

// USA: LoadShipMapPositions_020211b0
#if defined(jpn)
typedef int Type_020211b0;
#else
typedef int *Type_020211b0;
#endif
extern "C" ARM void LoadShipMapPositions_020211b0(char *subScreenDisplay, Type_020211b0 loadTaskId) {
    BackgroundLoader *loader = BackgroundLoader::GetInstance();
    Struct_0200fd14 reader;
    reader.pReadPosition_0_              = 0;
    unsigned int length = 0;
#if defined(jpn)
    loader->GetLoadedFileByID(loadTaskId, (void **) &reader.pReadPosition_0_, &length);
#else
    loader->GetLoadedFileByID(*loadTaskId, (void **) &reader.pReadPosition_0_, &length);
#endif

    unsigned short listedZoneIds[16];
    unsigned char listedZoneCount = 0;
    __clear(listedZoneIds, sizeof(listedZoneIds));
#if defined(jpn)
    enum { Enum_020211b0_1876 = 0x6a8 };
#else
    enum { Enum_020211b0_1876 = 0x754 };
#endif
    for (Struct_020211b0_3 *zoneGroup = *(Struct_020211b0_3 **) (subScreenDisplay + Enum_020211b0_1876); zoneGroup; zoneGroup = zoneGroup->pNext_10_) {
        for (int i = 0; i < zoneGroup->zoneCount_2_; i++) {
            unsigned short groupZoneId = zoneGroup->pZoneIds_4_[i];
            if (groupZoneId >= 20000 && groupZoneId <= 29999) {
                listedZoneIds[listedZoneCount++] = groupZoneId;
            }
        }
    }

    if (reader.pReadPosition_0_) {
        ((Struct_020211b0_2 *) subScreenDisplay)->shipMapPositionCount_aa0_ = 0;
        VectorizedMemset(((Struct_020211b0_2 *) subScreenDisplay)->shipMapPositions_aa2_, 0, 0x100);
        unsigned short recordCount = 0;
        ReadNextBytes_0200fd14(&reader, &recordCount, 2);
        for (int i = 0; i < recordCount; i++) {
            unsigned short zoneId;
            unsigned char featureId;
            short mapX;
            short mapZ;
            ReadNextBytes_0200fd14(&reader, &zoneId, 2);
            ReadNextBytes_0200fd14(&reader, &featureId, 1);
            ReadNextBytes_0200fd14(&reader, &mapX, 2);
            ReadNextBytes_0200fd14(&reader, &mapZ, 2);
            int isZoneListed = 0;
            for (int j = 0; j < listedZoneCount && !isZoneListed; j++) {
                if (zoneId == listedZoneIds[j]) isZoneListed = 1;
            }
            if (isZoneListed) {
                Struct_020211b0 *shipMapPosition = &((Struct_020211b0_2 *) subScreenDisplay)->shipMapPositions_aa2_[((Struct_020211b0_2 *) subScreenDisplay)->shipMapPositionCount_aa0_++];
                shipMapPosition->zoneId_0_          = zoneId;
                shipMapPosition->featureId_2_          = featureId;
                shipMapPosition->mapX_4_          = mapX;
                shipMapPosition->mapZ_6_          = mapZ;
            }
        }
    }

#if defined(jpn)
    BackgroundLoader::GetInstance()->RemoveTask(loadTaskId);
#else
    BackgroundLoader::GetInstance()->RemoveTask(*loadTaskId);
    *loadTaskId = -1;
#endif
}
