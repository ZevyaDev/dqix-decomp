#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_020546c8;
extern "C" void* GetBeffLaunchKeys_020550d8(struct Struct_020546c8* beffResource);

struct Struct_02055ccc {
    int frame_0_;
    float directionX_4_;
    float directionY_8_;
    float directionZ_c_;
};

struct Struct_020557a4;
extern "C" float GetBeffKeyValueStep_020578e8(Struct_020557a4* node, Struct_020557a4* nextNode);

struct Struct_02055ccc_2 {
    Struct_02055ccc* pKey_0_;
};

struct Struct_02055ccc_3 {
    char unknown_0_[0x10];
    unsigned char launchValueKeyCounts_10_[3];
    unsigned char baseDirectionKeyCount_13_;
};

struct Struct_02055ccc_4 {
    char unknown_0_[4];
    int age_4_;
    char unknown_8_[0x28];
    void* pBeffResource_30_;
    char unknown_34_[0x70];
    float launchValueSteps_a4_[3];
    float baseDirectionXStep_b0_;
    float baseDirectionYStep_b4_;
    float baseDirectionZStep_b8_;
    unsigned short launchValueKeyIndices_bc_[3];
    unsigned short baseDirectionKeyIndex_c2_;
};

// USA: AdvanceBeffEmitterLaunchKeys_02055ccc
extern "C" ARM void AdvanceBeffEmitterLaunchKeys_02055ccc(struct Struct_02055ccc_4* emitter) {
    Struct_02055ccc_3* launchKeys = (Struct_02055ccc_3*)GetBeffLaunchKeys_020550d8((struct Struct_020546c8*)emitter->pBeffResource_30_);

    for (int i = 0; i < 3; i++) {
        if (launchKeys->launchValueKeyCounts_10_[i] <= 1)
            continue;
        if (launchKeys->launchValueKeyCounts_10_[i] <= emitter->launchValueKeyIndices_bc_[i])
            continue;
        Struct_02055ccc_2* launchValueNode = (Struct_02055ccc_2*)((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x80 + i * 12))->GetNthElement(emitter->launchValueKeyIndices_bc_[i]);
        if (launchValueNode == 0)
            continue;
        if ((unsigned int)launchValueNode->pKey_0_->frame_0_ >= (unsigned int)emitter->age_4_)
            continue;
        *(unsigned short*)((char*)emitter + 0xbc + i * 2) = *(unsigned short*)((char*)emitter + 0xbc + i * 2) + 1;
        if (emitter->launchValueKeyIndices_bc_[i] >= launchKeys->launchValueKeyCounts_10_[i]) {
            emitter->launchValueSteps_a4_[i] = 0;
            continue;
        }
        Struct_02055ccc_2* nextLaunchValueNode = (Struct_02055ccc_2*)((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x80 + i * 12))->GetNthElement(emitter->launchValueKeyIndices_bc_[i]);
        if (nextLaunchValueNode == 0)
            continue;
        emitter->launchValueSteps_a4_[i] = GetBeffKeyValueStep_020578e8((Struct_020557a4*)launchValueNode, (Struct_020557a4*)nextLaunchValueNode);
    }

    if (launchKeys->baseDirectionKeyCount_13_ <= 1)
        return;
    if (launchKeys->baseDirectionKeyCount_13_ <= emitter->baseDirectionKeyIndex_c2_)
        return;
    Struct_02055ccc_2* baseDirectionNode = (Struct_02055ccc_2*)((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0xa4))->GetNthElement(emitter->baseDirectionKeyIndex_c2_);
    if (baseDirectionNode == 0)
        return;
    if ((unsigned int)baseDirectionNode->pKey_0_->frame_0_ >= (unsigned int)emitter->age_4_)
        return;
    emitter->baseDirectionKeyIndex_c2_ = emitter->baseDirectionKeyIndex_c2_ + 1;
    if (emitter->baseDirectionKeyIndex_c2_ >= launchKeys->baseDirectionKeyCount_13_) {
        emitter->baseDirectionXStep_b0_ = emitter->baseDirectionYStep_b4_ = emitter->baseDirectionZStep_b8_ = 0;
        return;
    }
    Struct_02055ccc_2* nextBaseDirectionNode = (Struct_02055ccc_2*)((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0xa4))->GetNthElement(emitter->baseDirectionKeyIndex_c2_);
    if (nextBaseDirectionNode == 0)
        return;
    emitter->baseDirectionXStep_b0_ = (nextBaseDirectionNode->pKey_0_->directionX_4_ - baseDirectionNode->pKey_0_->directionX_4_) / (float)(nextBaseDirectionNode->pKey_0_->frame_0_ - baseDirectionNode->pKey_0_->frame_0_);
    emitter->baseDirectionYStep_b4_ = (nextBaseDirectionNode->pKey_0_->directionY_8_ - baseDirectionNode->pKey_0_->directionY_8_) / (float)(nextBaseDirectionNode->pKey_0_->frame_0_ - baseDirectionNode->pKey_0_->frame_0_);
    emitter->baseDirectionZStep_b8_ = (nextBaseDirectionNode->pKey_0_->directionZ_c_ - baseDirectionNode->pKey_0_->directionZ_c_) / (float)(nextBaseDirectionNode->pKey_0_->frame_0_ - baseDirectionNode->pKey_0_->frame_0_);
}
