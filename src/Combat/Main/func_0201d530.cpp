#include <globaldefs.h>
#include "Resource/Script.h"
#include "World/ZoneFeatures.h"

struct Struct_0201c1c8 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };
struct Vector3i;

int fix32ReduceAngle0To2Pi(int value);

static inline int inline_0201d530(int arg0, int arg1) {
    return (int)(((long long)arg0 * arg1 + 0x800) >> 12);
}

struct Struct_0201d530_2 {
    short unknown_0_;
    int type_4_;
    int center_8_[3];
    int size_14_[3];
    short facing_20_;
    short angle_22_;
    int maxDistanceSq_24_;
    char unknown_28_[0x74 - 0x28];
};

struct Struct_020fdc20_8 {
    void* pCurrentFeature_0_;
    int unknown_4_;
    Struct_020134e0* pZoneFeatures_8_;
};
extern struct Struct_020fdc20_8 gZoneFeatureScriptContext_020fdc20;

// USA: RunAppendZoneFeatureAsCurrentCommand_0201d530
extern "C" ARM int RunAppendZoneFeatureAsCurrentCommand_0201d530(Script::Parameter* params, int) {
    struct Struct_0201c1c8* typeParam = (struct Struct_0201c1c8*)params;
    struct Struct_0201d530_2 feature;
    int paramVector[3];

    ((Struct_020134e0::Struct_02018300*)((char*)&feature))->func_0201d424();
    feature.type_4_ = ((Script::Parameter*)typeParam)->ToInt();

    struct Struct_0201d530* featureParam = (extern Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)((char*)typeParam + 8)))->ToVec3fix((Vector3i*)paramVector);
    *(Vector3i*)feature.center_8_ = *(Vector3i const*)paramVector;

    featureParam = (extern Struct_0201d530*)((Script::Parameter*)featureParam)->ToVec3fix((Vector3i*)paramVector);
    *(Vector3i*)feature.size_14_ = *(Vector3i const*)paramVector;

    feature.angle_22_ = (short)fix32ReduceAngle0To2Pi((int)(4096.0f * ((Script::Parameter*)featureParam)->ToFloat()));
    feature.facing_20_ = (short)(int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)featureParam + 8)))->ToFloat());

    int halfSizeX = feature.size_14_[0] / 2;
    int halfSizeZ = feature.size_14_[2] / 2;
    int halfSizeZSq = inline_0201d530(halfSizeZ, halfSizeZ);
    int halfSizeXSq = inline_0201d530(halfSizeX, halfSizeX);
    feature.maxDistanceSq_24_ = halfSizeXSq + halfSizeZSq;

    gZoneFeatureScriptContext_020fdc20.pCurrentFeature_0_ = gZoneFeatureScriptContext_020fdc20.pZoneFeatures_8_->func_0201e710(*(Struct_020134e0::Struct_02018300*)&feature);
    return 1;
}
