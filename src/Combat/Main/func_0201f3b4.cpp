#if defined(jpn)
enum { Enum_0201f3b4_16 = 0xc };
#else
enum { Enum_0201f3b4_16 = 0x10 };
#endif

#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};

struct Struct_0201d530 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};

struct Struct_0201f3b4;
extern "C" void AddWorldMapEntry_02027b5c(struct Struct_0201f3b4* subScreenDisplay, unsigned short zoneNumber, unsigned char locationType, int mapX, int mapZ);

extern "C" void GetZone3D_02012fe4(void);

struct Struct_020fdc4c_2 {
    char unknown_0_[Enum_0201f3b4_16];
    void* pSubScreenDisplay_10_;
};
extern struct Struct_020fdc4c_2 data_020fdc4c;

struct Struct_0201f3b4_2 {
    struct Struct_0201c1c8 zoneId_0_;
    struct Struct_0201c1c8 locationType_8_;
    struct Struct_0201d530 mapX_10_;
    struct Struct_0201d530 mapZ_18_;
};

// USA: RunAddWorldMapEntryCommand_0201f3b4
extern "C" ARM int RunAddWorldMapEntryCommand_0201f3b4(struct Struct_0201f3b4_2* params) {
    float mapX;
    int zoneId = ((Script::Parameter*)&params->zoneId_0_)->ToInt();
    int locationType = ((Script::Parameter*)&params->locationType_8_)->ToInt();
    mapX = ((Script::Parameter*)&params->mapX_10_)->ToFloat();
    float mapZ = ((Script::Parameter*)&params->mapZ_18_)->ToFloat();
    GetZone3D_02012fe4();
    if (locationType == 0) return 1;
    float fixedMapZ;
    if (mapZ > 0.0f) {
        fixedMapZ = 4096.0f * mapZ + 0.5f;
    } else {
        fixedMapZ = 4096.0f * mapZ - 0.5f;
    }
    float fixedMapX;
    if (mapX > 0.0f) {
        fixedMapX = 4096.0f * mapX + 0.5f;
    } else {
        fixedMapX = 4096.0f * mapX - 0.5f;
    }
    AddWorldMapEntry_02027b5c((struct Struct_0201f3b4*)data_020fdc4c.pSubScreenDisplay_10_, (unsigned short)(zoneId / 100), (unsigned char)locationType, (int)fixedMapX, (int)fixedMapZ);
    return 1;
}
