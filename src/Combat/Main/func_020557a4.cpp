#include <globaldefs.h>
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_020546c8;
extern "C" void* GetBeffSizeKeys_02055168(struct Struct_020546c8* beffResource);

struct Struct_020557a4;
extern "C" float GetBeffKeyValueStep_020578e8(Struct_020557a4* node, Struct_020557a4* nextNode);

struct Struct_020557a4_2 {
    char unknown_0_[4];
    int age_4_;
    char unknown_8_[0x28];
    void* pBeffResource_30_;
    char unknown_34_[0x18];
    float sizeXStep_4c_;
    float sizeYStep_50_;
    float sizeZStep_54_;
    float fourthSizeStep_58_;
    unsigned short sizeXKeyIndex_5c_;
    unsigned short sizeYKeyIndex_5e_;
    unsigned short sizeZKeyIndex_60_;
    unsigned short fourthSizeKeyIndex_62_;
};

// USA: AdvanceBeffEmitterSizeKeys_020557a4
extern "C" ARM void AdvanceBeffEmitterSizeKeys_020557a4(struct Struct_020557a4_2* emitter) {
    void* sizeKeys = GetBeffSizeKeys_02055168((struct Struct_020546c8*)emitter->pBeffResource_30_);

    {
        if (*(unsigned char*)((char*)sizeKeys + 0x10) <= 1)
            goto b2;
        if (*(unsigned char*)((char*)sizeKeys + 0x10) <= emitter->sizeXKeyIndex_5c_)
            goto b2;
        SignedAllocatorHeader* sizeXNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0xec))->GetNthElement(emitter->sizeXKeyIndex_5c_);
        if (sizeXNode == NULL)
            goto b2;
        if ((unsigned int)(**(int**)sizeXNode) >= (unsigned int)emitter->age_4_)
            goto b2;
        emitter->sizeXKeyIndex_5c_ = emitter->sizeXKeyIndex_5c_ + 1;
        if (emitter->sizeXKeyIndex_5c_ >= *(unsigned char*)((char*)sizeKeys + 0x10)) {
            emitter->sizeXStep_4c_ = 0;
            goto b2;
        }
        SignedAllocatorHeader* nextSizeXNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0xec))->GetNthElement(emitter->sizeXKeyIndex_5c_);
        if (nextSizeXNode == NULL)
            goto b2;
        emitter->sizeXStep_4c_ = GetBeffKeyValueStep_020578e8((Struct_020557a4*)sizeXNode, (Struct_020557a4*)nextSizeXNode);
    }

b2:
    {
        if (*(unsigned char*)((char*)sizeKeys + 0x11) <= 1)
            goto b3;
        if (*(unsigned char*)((char*)sizeKeys + 0x11) <= emitter->sizeYKeyIndex_5e_)
            goto b3;
        SignedAllocatorHeader* sizeYNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0xf8))->GetNthElement(emitter->sizeYKeyIndex_5e_);
        if (sizeYNode == NULL)
            goto b3;
        if ((unsigned int)(**(int**)sizeYNode) >= (unsigned int)emitter->age_4_)
            goto b3;
        emitter->sizeYKeyIndex_5e_ = emitter->sizeYKeyIndex_5e_ + 1;
        if (emitter->sizeYKeyIndex_5e_ >= *(unsigned char*)((char*)sizeKeys + 0x11)) {
            emitter->sizeYStep_50_ = 0;
            goto b3;
        }
        SignedAllocatorHeader* nextSizeYNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0xf8))->GetNthElement(emitter->sizeYKeyIndex_5e_);
        if (nextSizeYNode == NULL)
            goto b3;
        emitter->sizeYStep_50_ = GetBeffKeyValueStep_020578e8((Struct_020557a4*)sizeYNode, (Struct_020557a4*)nextSizeYNode);
    }

b3:
    {
        if (*(unsigned char*)((char*)sizeKeys + 0x12) <= 1)
            goto b4;
        if (*(unsigned char*)((char*)sizeKeys + 0x12) <= emitter->sizeZKeyIndex_60_)
            goto b4;
        SignedAllocatorHeader* sizeZNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x104))->GetNthElement(emitter->sizeZKeyIndex_60_);
        if (sizeZNode == NULL)
            goto b4;
        if ((unsigned int)(**(int**)sizeZNode) >= (unsigned int)emitter->age_4_)
            goto b4;
        emitter->sizeZKeyIndex_60_ = emitter->sizeZKeyIndex_60_ + 1;
        if (emitter->sizeZKeyIndex_60_ >= *(unsigned char*)((char*)sizeKeys + 0x12)) {
            emitter->sizeZStep_54_ = 0;
            goto b4;
        }
        SignedAllocatorHeader* nextSizeZNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x104))->GetNthElement(emitter->sizeZKeyIndex_60_);
        if (nextSizeZNode == NULL)
            goto b4;
        emitter->sizeZStep_54_ = GetBeffKeyValueStep_020578e8((Struct_020557a4*)sizeZNode, (Struct_020557a4*)nextSizeZNode);
    }

b4:
    {
        if (*(unsigned char*)((char*)sizeKeys + 0x13) <= 1)
            goto done;
        if (*(unsigned char*)((char*)sizeKeys + 0x13) <= emitter->fourthSizeKeyIndex_62_)
            goto done;
        SignedAllocatorHeader* fourthSizeNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x110))->GetNthElement(emitter->fourthSizeKeyIndex_62_);
        if (fourthSizeNode == NULL)
            goto done;
        if ((unsigned int)(**(int**)fourthSizeNode) >= (unsigned int)emitter->age_4_)
            goto done;
        emitter->fourthSizeKeyIndex_62_ = emitter->fourthSizeKeyIndex_62_ + 1;
        if (emitter->fourthSizeKeyIndex_62_ >= *(unsigned char*)((char*)sizeKeys + 0x13)) {
            emitter->fourthSizeStep_58_ = 0;
            goto done;
        }
        SignedAllocatorHeader* nextFourthSizeNode =
            ((SignedAllocatorList*)((char*)emitter->pBeffResource_30_ + 0x110))->GetNthElement(emitter->fourthSizeKeyIndex_62_);
        if (nextFourthSizeNode == NULL)
            goto done;
        emitter->fourthSizeStep_58_ = GetBeffKeyValueStep_020578e8((Struct_020557a4*)fourthSizeNode, (Struct_020557a4*)nextFourthSizeNode);
    }

done:
    ;
}
