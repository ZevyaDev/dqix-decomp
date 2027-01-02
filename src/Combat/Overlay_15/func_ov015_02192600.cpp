#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Graphics/TextureArena.h"

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov015_02192600 { int pcImageSpace_0_; int pcPaletteSpace_4_; int dollImageSpace_8_; int dollPaletteSpace_c_; };
struct Struct_ov015_02193e48 { struct Struct_ov015_02192600 arenaSizes_0_[10]; };
extern struct Struct_ov015_02193e48 gTextureArenaSizes_ov015_02193e48;

struct Struct_ov015_02192600_2 { void* pTextureArenas_0_; int unknown_4_; };

struct Struct_ov015_02192600_3 {
    char unknown_0_[0xc4];
    struct Struct_ov015_02192600_2 pcTextureArenas_c4_[4];
    struct Struct_ov015_02192600_2 dollTextureArenas_e4_[4];
    struct Struct_ov015_02192600_2 unknown_104_[4];
};

// USA: func_ov015_02192600
extern "C" ARM void func_ov015_02192600(struct Struct_ov015_02192600_3* arg0) {
    struct Struct_ov015_02193e48 var0 = gTextureArenaSizes_ov015_02193e48;
    int var1;
    for (var1 = 0; var1 < 4; var1++) {
        arg0->pcTextureArenas_c4_[var1].pTextureArenas_0_ = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x460);
        arg0->dollTextureArenas_e4_[var1].pTextureArenas_0_ = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x460);
        arg0->unknown_104_[var1].pTextureArenas_0_ = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x70);
        int var2;
        for (var2 = 0; var2 < 10; var2++) {
            ((TextureArena*)((char*)arg0->pcTextureArenas_c4_[var1].pTextureArenas_0_ + var2 * 0x70))->Initialize(var0.arenaSizes_0_[var2].pcImageSpace_0_, var0.arenaSizes_0_[var2].pcPaletteSpace_4_);
            ((TextureArena*)((char*)arg0->dollTextureArenas_e4_[var1].pTextureArenas_0_ + var2 * 0x70))->Initialize(var0.arenaSizes_0_[var2].dollImageSpace_8_, var0.arenaSizes_0_[var2].dollPaletteSpace_c_);
        }
        ((TextureArena*)(arg0->unknown_104_[var1].pTextureArenas_0_))->Initialize(0x4000, 0x400);
    }
    ((TextureArena*)((char*)arg0 + 0x124))->Initialize(0x4000, 0x40);
}
