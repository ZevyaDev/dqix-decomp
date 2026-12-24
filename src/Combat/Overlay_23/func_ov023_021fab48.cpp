#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/OBJSpriteSet.h"

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

struct Struct_0205af18;
extern "C" void* func_ov023_021fa854(char* arg0, unsigned int arg1);
extern "C" void ReserveOBJPalette_ov023_021f6e10(void* objectList, int isSubScreen, unsigned int paletteIndex);
extern "C" int GetMessageWindow_020421a0();

extern "C" int func_ov023_021fad20(const void* arg0, const char* arg1, const void** arg2, unsigned int* arg3);

struct SpriteAnimationList_02043368;

struct Struct_ov023_021f6d14_2 { unsigned int startOffset_0_; int unknown_4_; void* pPrevious_8_; void* pNext_c_; };
struct Struct_ov023_021f6d14;
extern "C" void ReserveOBJVRAMRange_ov023_021f6d14(struct Struct_ov023_021f6d14* objectList, struct Struct_ov023_021f6d14_2* range);

extern const char gNCERExtension_ov023_021fec44[];
extern const char gNCGRExtension_ov023_021fec49[];
extern const char gNCLRExtension_ov023_021fec4e[];
extern const char gNANRExtension_ov023_021fec53[];

// USA: func_ov023_021fab48
extern "C" ARM void func_ov023_021fab48(void* arg0, void* arg1, const void* arg2, int arg3) {
#if defined(jpn)
 enum {Enum_ov023_021fab48_36=0x20, Enum_ov023_021fab48_96=0x5c, Enum_ov023_021fab48_108=0x68, Enum_ov023_021fab48_120=0x74, Enum_ov023_021fab48_124=0x78, Enum_ov023_021fab48_116=0x70, Enum_ov023_021fab48_114=0x6e, Enum_ov023_021fab48_728=0x228, Enum_ov023_021fab48_100=0x60, Enum_ov023_021fab48_732=0x22c, Enum_ov023_021fab48_740=0x234, Enum_ov023_021fab48_736=0x230, Enum_ov023_021fab48_742=0x236};
#else
 enum {Enum_ov023_021fab48_36=0x24, Enum_ov023_021fab48_96=0x60, Enum_ov023_021fab48_108=0x6c, Enum_ov023_021fab48_120=0x78, Enum_ov023_021fab48_124=0x7c, Enum_ov023_021fab48_116=0x74, Enum_ov023_021fab48_114=0x72, Enum_ov023_021fab48_728=0x2d8, Enum_ov023_021fab48_100=0x64, Enum_ov023_021fab48_732=0x2dc, Enum_ov023_021fab48_740=0x2e4, Enum_ov023_021fab48_736=0x2e0, Enum_ov023_021fab48_742=0x2e6};
#endif
    if (arg2 == 0 || arg3 == 0) return;
    void* var0 = func_ov011_021845f8(arg1, *(unsigned short*)((char*)arg0 + 8));
    if (var0 == 0) return;
    ((SafeAllocator*)((char*)var0 + 4))->GetSizeWithLargestBlockRemoved();

    const void* var1;
    unsigned int var2;
    if (func_ov023_021fad20(arg2, gNCERExtension_ov023_021fec44, &var1, &var2) != 0) {
        ((OBJSpriteSet*)((char*)arg0 + Enum_ov023_021fab48_36))->LoadFromNitroFile((void*)((void*)var1), (int)var2, (SafeAllocator*)((char*)var0 + 4));
    }
    if (func_ov023_021fad20(arg2, gNCGRExtension_ov023_021fec49, &var1, &var2) != 0) {
        ((OBJSpriteSet*)((char*)arg0 + Enum_ov023_021fab48_36))->LoadFromNitroFile((void*)((void*)var1), (int)var2, (SafeAllocator*)((char*)var0 + 4));
    }
    if (func_ov023_021fad20(arg2, gNCLRExtension_ov023_021fec4e, &var1, &var2) != 0) {
        ((OBJSpriteSet*)((char*)arg0 + Enum_ov023_021fab48_36))->LoadFromNitroFile((void*)((void*)var1), (int)var2, (SafeAllocator*)((char*)var0 + 4));
    }
    if (func_ov023_021fad20(arg2, gNANRExtension_ov023_021fec53, &var1, &var2) != 0) {
        void* var3 = ((SafeAllocator*)((char*)var0 + 4))->Allocate(8);
        if (var3 != 0) {
            ((OBJSpriteSet::List*)((struct SpriteAnimationList_02043368*)var3))->Reset();
            *(void**)((char*)arg0 + Enum_ov023_021fab48_96) = var3;
            ((OBJSpriteSet*)((char*)arg0 + Enum_ov023_021fab48_36))->LoadFromNitroFile((void*)((void*)var1), (int)var2, (SafeAllocator*)((char*)var0 + 4));
        }
    }

    ((SafeAllocator*)((char*)var0 + 4))->GetSizeWithLargestBlockRemoved();
    void* var4;
    int var5 = *(int*)((char*)arg0 + Enum_ov023_021fab48_108);
    var4 = GetMenuObjectList_ov011_021849c8(arg1);
    *(int*)((char*)arg0 + Enum_ov023_021fab48_120) = 0;
    *(int*)((char*)arg0 + Enum_ov023_021fab48_124) = var5;
    ReserveOBJVRAMRange_ov023_021f6d14((struct Struct_ov023_021f6d14*)var4, (struct Struct_ov023_021f6d14_2*)((char*)arg0 + Enum_ov023_021fab48_120));

    for (unsigned int var6 = 0; var6 < *(unsigned short*)((char*)arg0 + Enum_ov023_021fab48_114); var6++) {
        void* var7 = func_ov023_021fa854((char*)arg0 + Enum_ov023_021fab48_36, (unsigned short)var6);
        if (var7 != 0) {
            int var8 = ((int)((OBJSpriteSet*)((int)((char*)arg0 + Enum_ov023_021fab48_36)))->GetMetatilePalette((const OBJSpriteSet::Metatile*)((struct Struct_0205af18*)var7)));
            unsigned char var9 = *(unsigned char*)((char*)arg0 + Enum_ov023_021fab48_116);
            ReserveOBJPalette_ov023_021f6e10(var4, var9, (unsigned int)var8);
        }
    }

    char* var10 = (char*)GetMessageWindow_020421a0();
    *(void**)(var10 + Enum_ov023_021fab48_728) = (char*)arg0 + Enum_ov023_021fab48_36;
    *(int*)(var10 + Enum_ov023_021fab48_732) = *(int*)((char*)arg0 + Enum_ov023_021fab48_100);
    *(short*)(var10 + Enum_ov023_021fab48_740) = 0;
    *(int*)(var10 + Enum_ov023_021fab48_736) = *(int*)((char*)arg0 + Enum_ov023_021fab48_96);
    *(unsigned char*)(var10 + Enum_ov023_021fab48_742) = 1;
}
