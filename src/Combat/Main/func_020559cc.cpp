#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_020546c8;
extern "C" void* GetBeffEmitterTransformKeys_020550a8(struct Struct_020546c8* beffResource);

struct Struct_020557a4;
extern "C" float GetBeffKeyValueStep_020578e8(Struct_020557a4* node, Struct_020557a4* nextNode);

struct Struct_020559cc {
    char unknown_0_[0x24];
    unsigned char sizeScaleKeyCounts_24_[3];
    unsigned char angleKeyCounts_27_[3];
    unsigned char offsetKeyCounts_2a_[3];
};

struct Struct_020559cc_2 {
    char unknown_0_[4];
    int age_4_;
    char unknown_8_[0x28];
    void* pBeffResource_30_;
    char unknown_34_[0x64 - 0x34];
    float sizeScaleSteps_64_[3];
    float angleSteps_70_[3];
    float offsetSteps_7c_[3];
    unsigned short sizeScaleKeyIndices_88_[3];
    unsigned short angleKeyIndices_8e_[3];
    unsigned short offsetKeyIndices_94_[3];
};

// USA: AdvanceBeffEmitterTransformKeys_020559cc
extern "C" ARM void AdvanceBeffEmitterTransformKeys_020559cc(struct Struct_020559cc_2* emitter) {
    struct Struct_020559cc* emitterTransformKeys = (struct Struct_020559cc*)GetBeffEmitterTransformKeys_020550a8((struct Struct_020546c8*)emitter->pBeffResource_30_);

    for (int i = 0; i < 3; i++) {
        unsigned char sizeScaleKeyCount = emitterTransformKeys->sizeScaleKeyCounts_24_[i];
        if (sizeScaleKeyCount <= 1) continue;
        if (sizeScaleKeyCount <= emitter->sizeScaleKeyIndices_88_[i]) continue;
        SignedAllocatorHeader* sizeScaleNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x8 + i * 12))->GetNthElement(emitter->sizeScaleKeyIndices_88_[i]);
        if (sizeScaleNode == NULL) continue;
        if ((unsigned int)(**(int**)sizeScaleNode) >= (unsigned int)emitter->age_4_) continue;
        emitter->sizeScaleKeyIndices_88_[i]++;
        if (emitter->sizeScaleKeyIndices_88_[i] >= emitterTransformKeys->sizeScaleKeyCounts_24_[i]) {
            emitter->sizeScaleSteps_64_[i] = 0;
            continue;
        }
        SignedAllocatorHeader* nextSizeScaleNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x8 + i * 12))->GetNthElement(emitter->sizeScaleKeyIndices_88_[i]);
        if (nextSizeScaleNode == NULL) continue;
        emitter->sizeScaleSteps_64_[i] = GetBeffKeyValueStep_020578e8((Struct_020557a4*)sizeScaleNode, (Struct_020557a4*)nextSizeScaleNode);
    }

    for (int i = 0; i < 3; i++) {
        unsigned char angleKeyCount = emitterTransformKeys->angleKeyCounts_27_[i];
        if (angleKeyCount <= 1) continue;
        if (angleKeyCount <= emitter->angleKeyIndices_8e_[i]) continue;
        SignedAllocatorHeader* angleNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x2c + i * 12))->GetNthElement(emitter->angleKeyIndices_8e_[i]);
        if (angleNode == NULL) continue;
        if ((unsigned int)(**(int**)angleNode) >= (unsigned int)emitter->age_4_) continue;
        emitter->angleKeyIndices_8e_[i]++;
        if (emitter->angleKeyIndices_8e_[i] >= emitterTransformKeys->angleKeyCounts_27_[i]) {
            emitter->angleSteps_70_[i] = 0;
            continue;
        }
        SignedAllocatorHeader* nextAngleNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x2c + i * 12))->GetNthElement(emitter->angleKeyIndices_8e_[i]);
        if (nextAngleNode == NULL) continue;
        emitter->angleSteps_70_[i] = GetBeffKeyValueStep_020578e8((Struct_020557a4*)angleNode, (Struct_020557a4*)nextAngleNode);
    }

    for (int i = 0; i < 3; i++) {
        unsigned char offsetKeyCount = emitterTransformKeys->offsetKeyCounts_2a_[i];
        if (offsetKeyCount <= 1) continue;
        if (offsetKeyCount <= emitter->offsetKeyIndices_94_[i]) continue;
        SignedAllocatorHeader* offsetNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x50 + i * 12))->GetNthElement(emitter->offsetKeyIndices_94_[i]);
        if (offsetNode == NULL) continue;
        if ((unsigned int)(**(int**)offsetNode) >= (unsigned int)emitter->age_4_) continue;
        emitter->offsetKeyIndices_94_[i]++;
        if (emitter->offsetKeyIndices_94_[i] >= emitterTransformKeys->offsetKeyCounts_2a_[i]) {
            emitter->offsetSteps_7c_[i] = 0;
            continue;
        }
        SignedAllocatorHeader* nextOffsetNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x50 + i * 12))->GetNthElement(emitter->offsetKeyIndices_94_[i]);
        if (nextOffsetNode == NULL) continue;
        emitter->offsetSteps_7c_[i] = GetBeffKeyValueStep_020578e8((Struct_020557a4*)offsetNode, (Struct_020557a4*)nextOffsetNode);
    }
}
