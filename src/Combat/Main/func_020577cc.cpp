#include <globaldefs.h>

struct Struct_020577cc_3 {
    unsigned char unknown_0_[0x2c];
    unsigned char isActive_2c_;
    unsigned char unknown_2d_[0x148 - 0x2c - 1];
    struct Struct_020577cc_3* pNext_148_;
};

struct Struct_020577cc {
    unsigned char unknown_0_[0x34];
    struct Struct_020577cc_3* pParticles_34_;
};

struct Struct_020577cc_2;
extern "C" void GetBeffParticlePolygonCounts_02059c90(struct Struct_020577cc_2* particle, unsigned short* outTriangleCount, unsigned short* outQuadCount);

// USA: CountBeffEmitterPolygons_020577cc
extern "C" ARM void CountBeffEmitterPolygons_020577cc(struct Struct_020577cc* emitter, unsigned short* outTriangleCount, unsigned short* outQuadCount) {
    unsigned short triangleCount = 0, quadCount = 0;
    struct Struct_020577cc_3* particle = emitter->pParticles_34_;
    while (particle != NULL) {
        if (particle->isActive_2c_ == 0) {
            particle = particle->pNext_148_;
            continue;
        }
        unsigned short particleTriangleCount = 0, particleQuadCount = 0;
        GetBeffParticlePolygonCounts_02059c90((struct Struct_020577cc_2*)particle, &particleTriangleCount, &particleQuadCount);
        particle = particle->pNext_148_;
        triangleCount = triangleCount + particleTriangleCount;
        quadCount = quadCount + particleQuadCount;
    }
    *outTriangleCount = triangleCount;
    *outQuadCount = quadCount;
}
