#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_021726f8_448 = 0x1cc };
enum { Enum_ov003_021726f8_296 = 0x134 };
enum { Enum_ov003_021726f8_520 = 0x1e0 };
enum { Enum_ov003_021726f8_300 = 0x138 };
enum { Enum_ov003_021726f8_13 = 0xc };
enum { Enum_ov003_021726f8_428 = 0x1b8 };
enum { Enum_ov003_021726f8_10240 = 0x1c00 };
enum { Enum_ov003_021726f8_388 = 0x190 };
enum { Enum_ov003_021726f8_408 = 0x1a4 };
#else
enum { Enum_ov003_021726f8_448 = 0x1c0 };
enum { Enum_ov003_021726f8_296 = 0x128 };
enum { Enum_ov003_021726f8_520 = 0x208 };
enum { Enum_ov003_021726f8_300 = 0x12c };
enum { Enum_ov003_021726f8_13 = 0xd };
enum { Enum_ov003_021726f8_428 = 0x1ac };
enum { Enum_ov003_021726f8_10240 = 0x2800 };
enum { Enum_ov003_021726f8_388 = 0x184 };
enum { Enum_ov003_021726f8_408 = 0x198 };
#endif


struct Metatile_02043368_2;

struct SpriteList_02043368;

// USA: AllocateCanvassingScreenBuffers_ov003_021726f8
extern "C" ARM void AllocateCanvassingScreenBuffers_ov003_021726f8(char* canvassingScreen, SafeAllocator* allocator) {
    int i;

    if (allocator == 0) return;

    *(SafeAllocator**)(canvassingScreen + Enum_ov003_021726f8_448) = allocator;
    *(void**)(canvassingScreen + Enum_ov003_021726f8_296) = allocator->Allocate(Enum_ov003_021726f8_520);
    *(void**)(canvassingScreen + Enum_ov003_021726f8_300) = (*(SafeAllocator**)(canvassingScreen + Enum_ov003_021726f8_448))->Allocate(8);

    for (i = 0; i < Enum_ov003_021726f8_13; i++) {
        ((OBJSpriteSet::Metatile*)((struct Metatile_02043368_2*)(*(char**)(canvassingScreen + Enum_ov003_021726f8_296) + i * 0x28)))->Reset();
    }

    ((OBJSpriteSet::List*)((struct SpriteList_02043368*)*(void**)(canvassingScreen + Enum_ov003_021726f8_300)))->Reset();

    void* spriteBlock = (*(SafeAllocator**)(canvassingScreen + Enum_ov003_021726f8_448))->Allocate(0x1000);
    ((SafeAllocator*)(canvassingScreen + Enum_ov003_021726f8_428))->CreateTypeA(spriteBlock, 0x1000);
    ((SafeAllocator*)(canvassingScreen + Enum_ov003_021726f8_428))->Reset();

    void* titleStringBlock = (*(SafeAllocator**)(canvassingScreen + Enum_ov003_021726f8_448))->Allocate(Enum_ov003_021726f8_10240);
    ((SafeAllocator*)(canvassingScreen + Enum_ov003_021726f8_388))->CreateTypeA(titleStringBlock, Enum_ov003_021726f8_10240);
    ((SafeAllocator*)(canvassingScreen + Enum_ov003_021726f8_388))->Reset();

    void* stringBlock = (*(SafeAllocator**)(canvassingScreen + Enum_ov003_021726f8_448))->Allocate(0x400);
    ((SafeAllocator*)(canvassingScreen + Enum_ov003_021726f8_408))->CreateTypeA(stringBlock, 0x400);
    ((SafeAllocator*)(canvassingScreen + Enum_ov003_021726f8_408))->Reset();
}
