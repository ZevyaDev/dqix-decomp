#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct Struct_ov003_0215efb8;
extern "C" ARM void InitKeyboard_ov003_0215efb8(Struct_ov003_0215efb8* keyboard);

struct Struct_ov003_0215e6d8;
extern "C" ARM void InitKeyList_ov003_0215e6d8(Struct_ov003_0215e6d8* keyList);

extern "C" ARM int GetEarnedAccoladeBits_020ac460(void* earnedBits);

#if defined(jpn)
enum { Enum_ov012_02184884_0 = -8, Enum_ov012_02184884_0_2 = -0x28, Enum_ov012_02184884_0_3 = 0x58, Enum_ov012_02184884_84992 = 0x15000, Enum_ov012_02184884_9216 = 0x1c00, Enum_ov012_02184884_6144 = 0x1400, Enum_ov012_02184884_760 = 0x2a8 };
#else
enum { Enum_ov012_02184884_0 = 0, Enum_ov012_02184884_0_2 = 0, Enum_ov012_02184884_0_3 = 0, Enum_ov012_02184884_84992 = 0x14c00, Enum_ov012_02184884_9216 = 0x2400, Enum_ov012_02184884_6144 = 0x1800, Enum_ov012_02184884_760 = 0x2f8 };
#endif

// USA: AllocateProfileMenuBuffers_ov012_02184884
extern "C" ARM void AllocateProfileMenuBuffers_ov012_02184884(char* profileMenu, SafeAllocator* allocator) {
    if (allocator == 0) return;

#if !defined(jpn)
    void* keyboard = allocator->Allocate(0x28);
    *(void**)(profileMenu + 0x0) = keyboard;
    if (keyboard != 0) InitKeyboard_ov003_0215efb8((Struct_ov003_0215efb8*)keyboard);

    void* keyList = allocator->Allocate(0x10);
    *(void**)(profileMenu + 0x4) = keyList;
    if (keyList != 0) InitKeyList_ov003_0215e6d8((Struct_ov003_0215e6d8*)keyList);

#endif

    ((SafeAllocator*)(profileMenu + 0x20 + Enum_ov012_02184884_0))->CreateTypeA(allocator->Allocate(Enum_ov012_02184884_84992), Enum_ov012_02184884_84992);
    ((SafeAllocator*)(profileMenu + 0x34 + Enum_ov012_02184884_0))->CreateTypeA(allocator->Allocate(Enum_ov012_02184884_9216), Enum_ov012_02184884_9216);
    ((SafeAllocator*)(profileMenu + 0x48 + Enum_ov012_02184884_0))->CreateTypeA(allocator->Allocate(0x9400), 0x9400);
    ((SafeAllocator*)(profileMenu + 0x5c + Enum_ov012_02184884_0))->CreateTypeA(allocator->Allocate(0x800), 0x800);
    ((SafeAllocator*)(profileMenu + 0x70 + Enum_ov012_02184884_0))->CreateTypeA(allocator->Allocate(Enum_ov012_02184884_6144), Enum_ov012_02184884_6144);
    ((SafeAllocator*)(profileMenu + 0x84 + Enum_ov012_02184884_0))->CreateTypeA(allocator->Allocate(0x5400), 0x5400);
#if !defined(jpn)
    ((SafeAllocator*)(profileMenu + 0x98 + Enum_ov012_02184884_0))->CreateTypeA(allocator->Allocate(0x400), 0x400);
#endif

    *(void**)(profileMenu + 0x1000 + 0x364 + Enum_ov012_02184884_0_2) = allocator->Allocate(Enum_ov012_02184884_760);
    *(void**)(profileMenu + 0x1000 + 0x35c + Enum_ov012_02184884_0_2) = allocator->Allocate(0x54);
    *(void**)(profileMenu + 0x1000 + 0x360 + Enum_ov012_02184884_0_2) = allocator->Allocate(0x8);
#if !defined(jpn)
    *(void**)(profileMenu + 0x1000 + 0x36c) = allocator->Allocate(0x78);
#endif
#if !defined(jpn)
    *(void**)(profileMenu + 0x1000 + 0x368) = allocator->Allocate(0x54);
#endif
    *(void**)(profileMenu + 0x1000 + 0x3ac + Enum_ov012_02184884_0_3) = allocator->Allocate(0x72);
    *(void**)(profileMenu + 0x1000 + 0x3b4 + Enum_ov012_02184884_0_3) = allocator->Allocate(0x3c00);

    *(void**)(profileMenu + 0x1000 + 0x3bc + Enum_ov012_02184884_0_3) = allocator->Allocate(0xf2);
    memset(*(void**)(profileMenu + 0x1000 + 0x3bc + Enum_ov012_02184884_0_3), 0, 0xf2);

    *(void**)(profileMenu + 0x1000 + 0x3c0 + Enum_ov012_02184884_0_3) = allocator->Allocate(0x12);
    memset(*(void**)(profileMenu + 0x1000 + 0x3c0 + Enum_ov012_02184884_0_3), 0, 0x12);

    void* accoladeIds = allocator->Allocate(0x38c);
    *(void**)(profileMenu + 0x1000 + 0x3c8 + Enum_ov012_02184884_0_3) = accoladeIds;
    memset(accoladeIds, 0, 0x38c);

    void* earnedAccoladeBits = allocator->Allocate(0x3c);
    *(void**)(profileMenu + 0x1000 + 0x3cc + Enum_ov012_02184884_0_3) = earnedAccoladeBits;
    memset(earnedAccoladeBits, 0, 0x3c);

    GetEarnedAccoladeBits_020ac460(*(void**)(profileMenu + 0x1000 + 0x3cc + Enum_ov012_02184884_0_3));

    void* inputText = allocator->Allocate(0x400);
    *(void**)(profileMenu + 0x1000 + 0x3d0 + Enum_ov012_02184884_0_3) = inputText;
    memset(inputText, 0, 0x400);
}
