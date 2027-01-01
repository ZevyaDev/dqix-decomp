#pragma once

#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

struct Struct_02012ff0 {
    short contentKind_0_;
    short unknown_2_;
    Object3D* pContent_4_;
    Animation3D* pAnimation_8_;
    Animation3D* pAnimation_c_;
    Animation3D* pAnimation_10_;
    Animation3D* pAnimation_14_;
};

struct Struct_02015134 {
    char unknown_0_[0x68];
    void *unknown_68_;
};
struct Struct_02015134_2 {
    unsigned short contentKind_0_;
    void *pContent_4_;
};
struct Struct_02014a24 {
    char headerBytes_0_[4];
    int fileName_4_;
};

struct Struct_02014a24_2 {
    int unknown_0_;
    unsigned char *pResourceRecords_4_;
    int resourceRecordCount_8_;
    int unknown_c_;
    char unknown_10_[0x30];
    Struct_02012ff0 *pResources_40_;
};

extern "C" void *GetBMDJResourceRecord_0201f144(unsigned char *bmdjData, int recordIndex);
extern "C" void InitBMDJResourceSlot_02012ff0(Struct_02012ff0 *slot);
extern "C" int LoadBMDJCollision_02015134(Zone3D* zone, Struct_02012ff0* slot, Struct_02014a24* record);
extern "C" int LoadBMDJObject3D_020151cc(Zone3D *zone, Struct_02012ff0 *slot, Struct_02014a24 *record);
extern "C" int LoadBMDJModel_02014d80(Zone3D *zone, void *bmdjStruct, Struct_02012ff0 *slot, Struct_02014a24 *record);
extern "C" void BuildBMDJEntryTree_020177d4(Zone3D *zone, void *bmdjStruct, SafeAllocator *allocator);

extern "C" int func_02014a24(Zone3D *arg0, void *arg1);
