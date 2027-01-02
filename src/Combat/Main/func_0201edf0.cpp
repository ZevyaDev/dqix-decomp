#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201edf0_3 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_0201edf0 { unsigned int components_0_[3]; };

struct Struct_0201edf0_2 {
    short id_0_;
    short resourceId_2_;
    short parentId_4_;
    unsigned short visibilityFlags_6_;
    struct Struct_0201edf0 position_8_;
    unsigned short rotationX_14_;
    unsigned short rotationY_16_;
    unsigned short rotationZ_18_;
    unsigned short scaleX_1a_;
    unsigned short scaleY_1c_;
    unsigned short scaleZ_1e_;
};

struct Struct_0201f214;

extern "C" void AddBMDJEntryRecord_0201f214(struct Struct_0201f214*, struct Struct_0201edf0_2*);

struct Struct_0201c1c8_2;
struct Struct_020fdc40_5 {
    int unknown_0_;
    struct Struct_0201c1c8_2* unknown_4_;
    struct Struct_0201f214* pBMDJData_8_;
    char unknown_c_[16];
};
extern struct Struct_020fdc40_5 gBMDJScriptContext_020fdc40;

// USA: RunAddBMDJEntryRecordCommand_0201edf0
extern "C" ARM int RunAddBMDJEntryRecordCommand_0201edf0(struct Struct_0201edf0_3* params, int numParams) {
    struct Struct_0201edf0_2 record;
    float positionX;
    float positionY;
    float positionZ;
    float scaleX;
    float scaleY;
    float rotationX;
    float scaleZ;
    float rotationY;
    float rotationZ;
    unsigned char visibilityFlags;
    int id;
    int resourceId;
    int parentId;

    id = ((Script::Parameter*)&params[0])->ToInt();
    resourceId = ((Script::Parameter*)&params[1])->ToInt();
    positionX = ((Script::Parameter*)&params[2])->ToFloat();
    positionY = ((Script::Parameter*)&params[3])->ToFloat();
    positionZ = ((Script::Parameter*)&params[4])->ToFloat();
    parentId = ((Script::Parameter*)&params[5])->ToInt();
    struct Struct_0201edf0_3* stringParam = &params[6];
    params += 7;
    (void)(void*)((Script::Parameter*)stringParam)->ToString();
    scaleX = 1.0f;
    scaleY = 1.0f;
    scaleZ = 1.0f;
    if (numParams > 10) {
        scaleX = ((Script::Parameter*)&params[0])->ToFloat();
        scaleY = ((Script::Parameter*)&params[1])->ToFloat();
        struct Struct_0201edf0_3* scaleZParam = &params[2];
        params += 3;
        scaleZ = ((Script::Parameter*)scaleZParam)->ToFloat();
    }
    rotationX = 0.0f;
    rotationY = 0.0f;
    rotationZ = 0.0f;
    if (numParams > 7) {
        rotationX = ((Script::Parameter*)&params[0])->ToFloat();
        rotationY = ((Script::Parameter*)&params[1])->ToFloat();
        struct Struct_0201edf0_3* rotationZParam = &params[2];
        params += 3;
        rotationZ = ((Script::Parameter*)rotationZParam)->ToFloat();
    }
    visibilityFlags = 0xf;
    if (numParams > 13) {
        visibilityFlags = ((Script::Parameter*)&params[0])->ToInt() & 0xff;
        if (visibilityFlags & 0x10) {
            visibilityFlags &= ~0x10;
        } else {
            visibilityFlags |= 0x10;
        }
        if (visibilityFlags & 0x20)
            visibilityFlags = visibilityFlags & ~0x20;
        else
            visibilityFlags = visibilityFlags | 0x20;
    }
    record.id_0_ = id;
    record.resourceId_2_ = resourceId;
    record.parentId_4_ = parentId;
    record.position_8_.components_0_[0] = (int)(4096.0f * positionX);
    record.position_8_.components_0_[1] = (int)(4096.0f * positionY);
    record.position_8_.components_0_[2] = (int)(4096.0f * positionZ);
    record.rotationX_14_ = (int)(4096.0f * rotationX);
    record.rotationY_16_ = (int)(4096.0f * rotationY);
    record.rotationZ_18_ = (int)(4096.0f * rotationZ);
    record.scaleX_1a_ = (int)(4096.0f * scaleX);
    record.scaleY_1c_ = (int)(4096.0f * scaleY);
    record.scaleZ_1e_ = (int)(4096.0f * scaleZ);
    record.visibilityFlags_6_ = visibilityFlags;
    AddBMDJEntryRecord_0201f214(gBMDJScriptContext_020fdc40.pBMDJData_8_, &record);
    return 1;
}
