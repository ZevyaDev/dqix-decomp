#include <globaldefs.h>

struct Struct_02059c90_2 {
    char unknown_0_[0x28];
    unsigned short numTriangles_28_;
    unsigned short numQuads_2a_;
};

struct Struct_02059c90 {
    char unknown_0_[0x54];
    struct Struct_02059c90_2* rawInternalModel_54_;
};

struct Struct_020577cc_2 {
    char unknown_0_[0x84];
    struct Struct_02059c90* pModel_84_;
};

// USA: GetBeffParticlePolygonCounts_02059c90
extern "C" ARM void GetBeffParticlePolygonCounts_02059c90(struct Struct_020577cc_2* particle, unsigned short* outTriangleCount, unsigned short* outQuadCount) {
    *outTriangleCount = particle->pModel_84_->rawInternalModel_54_->numTriangles_28_;
    *outQuadCount = particle->pModel_84_->rawInternalModel_54_->numQuads_2a_;
}
