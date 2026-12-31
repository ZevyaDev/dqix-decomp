#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_020546c8;

extern "C" void* GetBeffSpawnPlacement_02055090(struct Struct_020546c8* beffResource);
extern "C" void* GetBeffEmitterTransformKeys_020550a8(struct Struct_020546c8* beffResource);
extern "C" void* GetBeffSpawnConfig_020550c0(struct Struct_020546c8* beffResource);
extern "C" void* GetBeffLaunchKeys_020550d8(struct Struct_020546c8* beffResource);
extern "C" void* GetBeffParticleColorKeys_02055120(struct Struct_020546c8* beffResource);
extern "C" void* GetBeffParticleScaleKeys_02055138(struct Struct_020546c8* beffResource);
extern "C" void* GetBeffParticleAngleKeys_02055150(struct Struct_020546c8* beffResource);
extern "C" int GetBeffSizeKeys_02055168(struct Struct_020546c8* beffResource);

struct Struct_020546c8_9;
extern "C" bool AllocateBeffKeyframeNode_02054f3c(struct Struct_020546c8_9** outNode, SafeAllocator* allocator);
struct Struct_020546c8_10;
extern "C" bool AllocateBeffValueKeyNode_02054ef8(struct Struct_020546c8_10** outNode, SafeAllocator* allocator);
struct Struct_020546c8_11;
extern "C" bool AllocateBeffVectorKeyNode_02054eb4(struct Struct_020546c8_11** outNode, SafeAllocator* allocator);
struct Struct_020546c8_12;
extern "C" int AllocateBeffParticleAngleKeyNode_02054e70(struct Struct_020546c8_12** outNode, SafeAllocator* allocator);

struct Struct_020546c8 {
    SafeAllocator* unknown_0_;
    void* pBeffFile_4_;
    SignedAllocatorList sizeScaleKeyLists_8_[3];
    SignedAllocatorList directionAngleKeyLists_2c_[3];
    SignedAllocatorList offsetKeyLists_50_[3];
    SignedAllocatorList spawnRateKeyList_74_;
    SignedAllocatorList launchValueKeyLists_80_[3];
    SignedAllocatorList baseDirectionKeyList_a4_;
    SignedAllocatorList colorKeyLists_b0_[2];
    SignedAllocatorList scaleKeyLists_c8_[2];
    SignedAllocatorList angleKeyList_e0_;
    SignedAllocatorList sizeKeyLists_ec_[4];
    SignedAllocatorList keyframes_11c_;
};

struct Struct_020546c8_2 {
    char unknown_0_[4];
    void* pKeyframes_4_;
    char unknown_8_[4];
    unsigned short keyframeCount_c_;
};

struct Struct_020546c8_3 {
    void* pSizeScaleKeys_0_[3];
    void* pAngleKeys_c_[3];
    void* pOffsetKeys_18_[3];
    unsigned char sizeScaleKeyCounts_24_[3];
    unsigned char angleKeyCounts_27_[3];
    unsigned char offsetKeyCounts_2a_[3];
};

struct Struct_020546c8_4 {
    void* pSpawnRateKeys_0_;
    unsigned char spawnRateKeyCount_4_;
};

struct Struct_020546c8_5 {
    void* pLaunchValueKeys_0_[3];
    void* pBaseDirectionKeys_c_;
    unsigned char launchValueKeyCounts_10_[3];
    unsigned char baseDirectionKeyCount_13_;
};

struct Struct_020546c8_6 {
    void* pKeys_0_[2];
    unsigned char keyCounts_8_[2];
};

struct Struct_020546c8_7 {
    char unknown_0_[4];
    void* pKeys_4_;
    unsigned char keyCount_8_;
};

struct Struct_020546c8_8 {
    void* pSizeKeys_0_[4];
    unsigned char sizeKeyCounts_10_[4];
};

// USA: BuildBeffKeyLists_020546c8
extern "C" ARM void BuildBeffKeyLists_020546c8(struct Struct_020546c8* beffResource) {
    struct Struct_020546c8_2* spawnPlacement = (struct Struct_020546c8_2*)GetBeffSpawnPlacement_02055090(beffResource);
    if (spawnPlacement != NULL && spawnPlacement->keyframeCount_c_ != 0) {
        struct Struct_020546c8_9* keyframeNode = NULL;
        if (AllocateBeffKeyframeNode_02054f3c(&keyframeNode, beffResource->unknown_0_)) {
            beffResource->keyframes_11c_.InsertAtEnd((SignedAllocatorHeader*)keyframeNode);
            *(int*)keyframeNode = (int)spawnPlacement->pKeyframes_4_;
            for (int i = 1; i < spawnPlacement->keyframeCount_c_; i++) {
                keyframeNode = NULL;
                if (AllocateBeffKeyframeNode_02054f3c(&keyframeNode, beffResource->unknown_0_)) {
                    beffResource->keyframes_11c_.InsertAtEnd((SignedAllocatorHeader*)keyframeNode);
                    *(int*)keyframeNode = (int)((char*)spawnPlacement->pKeyframes_4_ + i * 0x1c);
                }
            }
        }
    }

    struct Struct_020546c8_3* emitterTransformKeys = (struct Struct_020546c8_3*)GetBeffEmitterTransformKeys_020550a8(beffResource);
    if (emitterTransformKeys != NULL) {
        for (int i = 0; i < 3; i++) {
            if (emitterTransformKeys->sizeScaleKeyCounts_24_[i] != 0) {
                struct Struct_020546c8_10* sizeScaleKeyNode = NULL;
                if (AllocateBeffValueKeyNode_02054ef8(&sizeScaleKeyNode, beffResource->unknown_0_)) {
                    beffResource->sizeScaleKeyLists_8_[i].InsertAtEnd((SignedAllocatorHeader*)sizeScaleKeyNode);
                    *(int*)sizeScaleKeyNode = (int)emitterTransformKeys->pSizeScaleKeys_0_[i];
                    for (int j = 1; j < emitterTransformKeys->sizeScaleKeyCounts_24_[i]; j++) {
                        sizeScaleKeyNode = NULL;
                        if (AllocateBeffValueKeyNode_02054ef8(&sizeScaleKeyNode, beffResource->unknown_0_)) {
                            beffResource->sizeScaleKeyLists_8_[i].InsertAtEnd((SignedAllocatorHeader*)sizeScaleKeyNode);
                            *(int*)sizeScaleKeyNode = (int)((char*)emitterTransformKeys->pSizeScaleKeys_0_[i] + j * 8);
                        }
                    }
                }
            }
            if (emitterTransformKeys->angleKeyCounts_27_[i] != 0) {
                struct Struct_020546c8_10* directionAngleKeyNode = NULL;
                if (AllocateBeffValueKeyNode_02054ef8(&directionAngleKeyNode, beffResource->unknown_0_)) {
                    beffResource->directionAngleKeyLists_2c_[i].InsertAtEnd((SignedAllocatorHeader*)directionAngleKeyNode);
                    *(int*)directionAngleKeyNode = (int)emitterTransformKeys->pAngleKeys_c_[i];
                    for (int j = 1; j < emitterTransformKeys->angleKeyCounts_27_[i]; j++) {
                        directionAngleKeyNode = NULL;
                        if (AllocateBeffValueKeyNode_02054ef8(&directionAngleKeyNode, beffResource->unknown_0_)) {
                            beffResource->directionAngleKeyLists_2c_[i].InsertAtEnd((SignedAllocatorHeader*)directionAngleKeyNode);
                            *(int*)directionAngleKeyNode = (int)((char*)emitterTransformKeys->pAngleKeys_c_[i] + j * 8);
                        }
                    }
                }
            }
            if (emitterTransformKeys->offsetKeyCounts_2a_[i] != 0) {
                struct Struct_020546c8_10* offsetKeyNode = NULL;
                if (AllocateBeffValueKeyNode_02054ef8(&offsetKeyNode, beffResource->unknown_0_)) {
                    beffResource->offsetKeyLists_50_[i].InsertAtEnd((SignedAllocatorHeader*)offsetKeyNode);
                    *(int*)offsetKeyNode = (int)emitterTransformKeys->pOffsetKeys_18_[i];
                    for (int j = 1; j < emitterTransformKeys->offsetKeyCounts_2a_[i]; j++) {
                        offsetKeyNode = NULL;
                        if (AllocateBeffValueKeyNode_02054ef8(&offsetKeyNode, beffResource->unknown_0_)) {
                            beffResource->offsetKeyLists_50_[i].InsertAtEnd((SignedAllocatorHeader*)offsetKeyNode);
                            *(int*)offsetKeyNode = (int)((char*)emitterTransformKeys->pOffsetKeys_18_[i] + j * 8);
                        }
                    }
                }
            }
        }
    }

    struct Struct_020546c8_4* spawnConfig = (struct Struct_020546c8_4*)GetBeffSpawnConfig_020550c0(beffResource);
    if (spawnConfig != NULL && spawnConfig->spawnRateKeyCount_4_ != 0) {
        struct Struct_020546c8_10* spawnRateKeyNode = NULL;
        if (AllocateBeffValueKeyNode_02054ef8(&spawnRateKeyNode, beffResource->unknown_0_)) {
            beffResource->spawnRateKeyList_74_.InsertAtEnd((SignedAllocatorHeader*)spawnRateKeyNode);
            *(int*)spawnRateKeyNode = (int)spawnConfig->pSpawnRateKeys_0_;
            for (int i = 1; i < spawnConfig->spawnRateKeyCount_4_; i++) {
                spawnRateKeyNode = NULL;
                if (AllocateBeffValueKeyNode_02054ef8(&spawnRateKeyNode, beffResource->unknown_0_)) {
                    beffResource->spawnRateKeyList_74_.InsertAtEnd((SignedAllocatorHeader*)spawnRateKeyNode);
                    *(int*)spawnRateKeyNode = (int)((char*)spawnConfig->pSpawnRateKeys_0_ + i * 8);
                }
            }
        }
    }

    struct Struct_020546c8_5* launchKeys = (struct Struct_020546c8_5*)GetBeffLaunchKeys_020550d8(beffResource);
    if (launchKeys != NULL) {
        for (int i = 0; i < 3; i++) {
            if (launchKeys->launchValueKeyCounts_10_[i] != 0) {
                struct Struct_020546c8_10* launchValueKeyNode = NULL;
                if (AllocateBeffValueKeyNode_02054ef8(&launchValueKeyNode, beffResource->unknown_0_)) {
                    beffResource->launchValueKeyLists_80_[i].InsertAtEnd((SignedAllocatorHeader*)launchValueKeyNode);
                    *(int*)launchValueKeyNode = (int)launchKeys->pLaunchValueKeys_0_[i];
                    for (int j = 1; j < launchKeys->launchValueKeyCounts_10_[i]; j++) {
                        launchValueKeyNode = NULL;
                        if (AllocateBeffValueKeyNode_02054ef8(&launchValueKeyNode, beffResource->unknown_0_)) {
                            beffResource->launchValueKeyLists_80_[i].InsertAtEnd((SignedAllocatorHeader*)launchValueKeyNode);
                            *(int*)launchValueKeyNode = (int)((char*)launchKeys->pLaunchValueKeys_0_[i] + j * 8);
                        }
                    }
                }
            }
        }
        if (launchKeys->baseDirectionKeyCount_13_ != 0) {
            struct Struct_020546c8_11* baseDirectionKeyNode = NULL;
            if (AllocateBeffVectorKeyNode_02054eb4(&baseDirectionKeyNode, beffResource->unknown_0_)) {
                beffResource->baseDirectionKeyList_a4_.InsertAtEnd((SignedAllocatorHeader*)baseDirectionKeyNode);
                *(int*)baseDirectionKeyNode = (int)launchKeys->pBaseDirectionKeys_c_;
                for (int i = 1; i < launchKeys->baseDirectionKeyCount_13_; i++) {
                    baseDirectionKeyNode = NULL;
                    if (AllocateBeffVectorKeyNode_02054eb4(&baseDirectionKeyNode, beffResource->unknown_0_)) {
                        beffResource->baseDirectionKeyList_a4_.InsertAtEnd((SignedAllocatorHeader*)baseDirectionKeyNode);
                        *(int*)baseDirectionKeyNode = (int)((char*)launchKeys->pBaseDirectionKeys_c_ + i * 0x10);
                    }
                }
            }
        }
    }

    struct Struct_020546c8_6* colorKeys = (struct Struct_020546c8_6*)GetBeffParticleColorKeys_02055120(beffResource);
    if (colorKeys != NULL) {
        for (int i = 0; i < 2; i++) {
            if (colorKeys->keyCounts_8_[i] != 0) {
                struct Struct_020546c8_10* colorKeyNode = NULL;
                if (AllocateBeffValueKeyNode_02054ef8(&colorKeyNode, beffResource->unknown_0_)) {
                    beffResource->colorKeyLists_b0_[i].InsertAtEnd((SignedAllocatorHeader*)colorKeyNode);
                    *(int*)colorKeyNode = (int)colorKeys->pKeys_0_[i];
                    for (int j = 1; j < colorKeys->keyCounts_8_[i]; j++) {
                        colorKeyNode = NULL;
                        if (AllocateBeffValueKeyNode_02054ef8(&colorKeyNode, beffResource->unknown_0_)) {
                            beffResource->colorKeyLists_b0_[i].InsertAtEnd((SignedAllocatorHeader*)colorKeyNode);
                            *(int*)colorKeyNode = (int)((char*)colorKeys->pKeys_0_[i] + j * 8);
                        }
                    }
                }
            }
        }
    }

    struct Struct_020546c8_6* scaleKeys = (struct Struct_020546c8_6*)GetBeffParticleScaleKeys_02055138(beffResource);
    if (scaleKeys != NULL) {
        for (int i = 0; i < 2; i++) {
            if (scaleKeys->keyCounts_8_[i] != 0) {
                struct Struct_020546c8_11* scaleKeyNode = NULL;
                if (AllocateBeffVectorKeyNode_02054eb4(&scaleKeyNode, beffResource->unknown_0_)) {
                    beffResource->scaleKeyLists_c8_[i].InsertAtEnd((SignedAllocatorHeader*)scaleKeyNode);
                    *(int*)scaleKeyNode = (int)scaleKeys->pKeys_0_[i];
                    for (int j = 1; j < scaleKeys->keyCounts_8_[i]; j++) {
                        scaleKeyNode = NULL;
                        if (AllocateBeffVectorKeyNode_02054eb4(&scaleKeyNode, beffResource->unknown_0_)) {
                            beffResource->scaleKeyLists_c8_[i].InsertAtEnd((SignedAllocatorHeader*)scaleKeyNode);
                            *(int*)scaleKeyNode = (int)((char*)scaleKeys->pKeys_0_[i] + j * 0x10);
                        }
                    }
                }
            }
        }
    }

    struct Struct_020546c8_7* angleKeys = (struct Struct_020546c8_7*)GetBeffParticleAngleKeys_02055150(beffResource);
    if (angleKeys != NULL && angleKeys->keyCount_8_ != 0) {
        struct Struct_020546c8_12* angleKeyNode = NULL;
        if (AllocateBeffParticleAngleKeyNode_02054e70(&angleKeyNode, beffResource->unknown_0_)) {
            beffResource->angleKeyList_e0_.InsertAtEnd((SignedAllocatorHeader*)angleKeyNode);
            *(int*)angleKeyNode = (int)angleKeys->pKeys_4_;
            for (int i = 1; i < angleKeys->keyCount_8_; i++) {
                angleKeyNode = NULL;
                if (AllocateBeffParticleAngleKeyNode_02054e70(&angleKeyNode, beffResource->unknown_0_)) {
                    beffResource->angleKeyList_e0_.InsertAtEnd((SignedAllocatorHeader*)angleKeyNode);
                    *(int*)angleKeyNode = (int)((char*)angleKeys->pKeys_4_ + i * 0xc);
                }
            }
        }
    }

    struct Struct_020546c8_8* sizeKeys = (struct Struct_020546c8_8*)GetBeffSizeKeys_02055168(beffResource);
    if (sizeKeys != NULL) {
        for (int i = 0; i < 4; i++) {
            if (sizeKeys->sizeKeyCounts_10_[i] != 0) {
                struct Struct_020546c8_10* sizeKeyNode = NULL;
                if (AllocateBeffValueKeyNode_02054ef8(&sizeKeyNode, beffResource->unknown_0_)) {
                    beffResource->sizeKeyLists_ec_[i].InsertAtEnd((SignedAllocatorHeader*)sizeKeyNode);
                    *(int*)sizeKeyNode = (int)sizeKeys->pSizeKeys_0_[i];
                    for (int j = 1; j < sizeKeys->sizeKeyCounts_10_[i]; j++) {
                        sizeKeyNode = NULL;
                        if (AllocateBeffValueKeyNode_02054ef8(&sizeKeyNode, beffResource->unknown_0_)) {
                            beffResource->sizeKeyLists_ec_[i].InsertAtEnd((SignedAllocatorHeader*)sizeKeyNode);
                            *(int*)sizeKeyNode = (int)((char*)sizeKeys->pSizeKeys_0_[i] + j * 8);
                        }
                    }
                }
            }
        }
    }
}
