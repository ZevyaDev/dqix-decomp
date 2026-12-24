#pragma once

struct Struct_02056c3c {
    void *pParticle_0_;
    union {
        int unknown1_4_;
        float distance_4_;
    };
};

extern "C" void func_02056c3c(void *arg0, Struct_02056c3c *arg1, const int arg2, const int arg3);
extern "C" void DrawBeffParticles_0205765c(int emitterAddress);
extern "C" void DrawEffectParticles_0205578c(int *effect);
