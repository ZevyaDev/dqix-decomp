#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_020546c8;
extern "C" void* GetBeffSpawnConfig_020550c0(struct Struct_020546c8* beffResource);

struct Struct_020557a4;
extern "C" float GetBeffKeyValueStep_020578e8(Struct_020557a4* node, Struct_020557a4* nextNode);

struct Struct_02055c30 {
    char unknown_0_[4];
    int age_4_;
    char unknown_8_[0x28];
    void* pBeffResource_30_;
    char unknown_34_[0x68];
    float spawnRateStep_9c_;
    unsigned short spawnRateKeyIndex_a0_;
};

// USA: AdvanceBeffEmitterSpawnRateKeys_02055c30
extern "C" ARM void AdvanceBeffEmitterSpawnRateKeys_02055c30(struct Struct_02055c30* emitter) {
    void* spawnConfig = GetBeffSpawnConfig_020550c0((struct Struct_020546c8*)emitter->pBeffResource_30_);
    if (*(unsigned char*)((char*)spawnConfig + 4) <= 1) return;
    if (*(unsigned char*)((char*)spawnConfig + 4) <= emitter->spawnRateKeyIndex_a0_) return;

    SignedAllocatorHeader* node = ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x74))->GetNthElement(emitter->spawnRateKeyIndex_a0_);
    if (node == NULL) return;
    if ((unsigned int)(**(int**)node) >= (unsigned int)emitter->age_4_) return;

    emitter->spawnRateKeyIndex_a0_ = emitter->spawnRateKeyIndex_a0_ + 1;
    if (emitter->spawnRateKeyIndex_a0_ >= *(unsigned char*)((char*)spawnConfig + 4)) {
        emitter->spawnRateStep_9c_ = 0;
        return;
    }
    SignedAllocatorHeader* nextNode = ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x74))->GetNthElement(emitter->spawnRateKeyIndex_a0_);
    if (nextNode == NULL) return;
    emitter->spawnRateStep_9c_ = GetBeffKeyValueStep_020578e8((Struct_020557a4*)node, (Struct_020557a4*)nextNode);
}
