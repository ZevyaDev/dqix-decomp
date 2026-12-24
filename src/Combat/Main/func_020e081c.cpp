#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Resource/GameResources.h"
#include "NitroSDK/Memory.h"
#include "Resource/Brightness.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif

#if defined(jpn)
#define func_0203be4c func_0203b8a4
#endif

#if defined(jpn)
#define func_0203bd08 func_0203b760
#endif


#if defined(jpn)
enum { Enum_020e081c_1900 = 0x6c0, Enum_020e081c_1904 = 0x6c4, Enum_020e081c_1908 = 0x6c8,
       Enum_020e081c_2498 = 0x916, Enum_020e081c_2499 = 0x917, Enum_020e081c_2556 = 0x950, Enum_020e081c_2568 = 0x95c,
       Enum_020e081c_13312 = 0x2500, Enum_020e081c_600 = 0x200, Enum_020e081c_1288 = 0x608 };
extern const char gTreasureMapSpritePath_jpn_020f2ce8[];
#else
enum { Enum_020e081c_1900 = 0x76c, Enum_020e081c_1904 = 0x770, Enum_020e081c_1908 = 0x774,
       Enum_020e081c_2498 = 0x9c2, Enum_020e081c_2499 = 0x9c3, Enum_020e081c_2556 = 0x9fc, Enum_020e081c_2568 = 0xa08,
       Enum_020e081c_13312 = 0x3400, Enum_020e081c_600 = 0x258, Enum_020e081c_1288 = 0x508 };
extern const char gTreasureMapSpritePath_020f2b90[];
extern const char gTreasureMapSpriteFileName_020f2ba2[];
#endif

struct Sprite_02043368_2 { char unknown_0_[0x28]; };
struct PacEntry_02020aec;
struct Struct_020213fc;
struct Struct_02021410;
struct Struct_020e081c {
    char unknown_0_[0x40];
    Sprite_02043368_2* unknown_40_;
    char unknown_44_[8];
    unsigned short unknown_4c_;
    char unknown_4e_[2];
    unsigned char unknown_50_;
    char unknown_51_[3];
};

extern "C" void* GetZone3D_02012fe4();
extern "C" char* func_0203bd08();
extern "C" char* GetBGVRAMManager_0203b628();
extern "C" void SetSubScreenFadeInHeld_020213fc(Struct_020213fc*, int);
extern "C" void func_02021428(void*, int);
extern "C" void SetUpSubScreenBackgrounds_020209d0(void* subScreenDisplay);
extern "C" void func_0203b66c(char*);
extern "C" void ResetOAMManager_0203bd24(char*);
extern "C" void* GetSpriteTextManager_0203bd14();
extern "C" void* func_0203be4c(char*);
extern "C" void func_020c9be0();
extern "C" void WaitForVBlank_020c9820();
#if defined(jpn)
extern "C" void func_02020cb8(void*, int);
#else
extern "C" void func_02020cb8(void*, int*);
#endif
extern "C" void RemoveLoadTask_02022b90(void*, int*);
extern "C" void func_02021410(Struct_02021410*, int, int);
extern const char gTreasureMapBGPath_020f2b78[];

static inline SafeAllocator* inline_02021578(GameResources* arg0, int arg1) {
    return &arg0->allocator_array_38[arg1];
}

// KEEP-NAME: func_020e081c is the shared regional export.
// USA: func_020e081c
extern "C" ARM void func_020e081c(char* arg0) {
    GameState::GetInstance();
    BackgroundLoader* var0 = BackgroundLoader::GetInstance();
    GetZone3D_02012fe4();
    GameResources* var1 = GetGameResources();
    char* var2 = func_0203bd08();
    char* var3 = GetBGVRAMManager_0203b628();
    SafeAllocator* var4 = inline_02021578(var1, 12);
    if (*(signed char*)(arg0 + Enum_020e081c_2498) == 0) {
        SetSubScreenFadeInHeld_020213fc((Struct_020213fc*)arg0, 0);
        func_02021428(arg0, 0x19);
        SetUpSubScreenBackgrounds_020209d0(arg0);
        var4->Reset();
        func_0203b66c(var3);
        ResetOAMManager_0203bd24(var2);
        for (int var5 = 0; var5 < 28; ++var5)
            ((OBJSpriteSet::Metatile*)(&((Sprite_02043368_2*)(arg0 + 0xe8))[var5]))->Reset();
        ((OBJSpriteSet*)(arg0 + 0x94))->Reset();
        Struct_020e081c* var6 = (Struct_020e081c*)(arg0 + 0x94);
        var6->unknown_50_ = 1;
        var6->unknown_40_ = (Sprite_02043368_2*)(arg0 + 0xe8);
        var6->unknown_4c_ = 5;
        var0->AddFence();
        *(int*)(arg0 + Enum_020e081c_2556) = var0->QueueLoadFile(gTreasureMapBGPath_020f2b78, 0);
#if defined(jpn)
        *(int*)(arg0 + Enum_020e081c_2568) = var0->QueueLoadFile(gTreasureMapSpritePath_jpn_020f2ce8, 0);
#else
        *(int*)(arg0 + Enum_020e081c_2568) = var0->QueueLoadFileInGP2(gTreasureMapSpritePath_020f2b90, gTreasureMapSpriteFileName_020f2ba2, 0);
#endif
        ++*(signed char*)(arg0 + Enum_020e081c_2498);
    } else if (*(signed char*)(arg0 + Enum_020e081c_2498) == 1) {
        if (!var0->GetTaskStatus(*(int*)(arg0 + Enum_020e081c_2556))) return;
        if (!var0->GetTaskStatus(*(int*)(arg0 + Enum_020e081c_2568))) return;
        func_02021428(arg0, 0x19);
        if (IsBrightnessWithinValidRange((GameResources*)var1, true)) return;
        void* var7 = 0;
        unsigned int var8 = 0;
        var0->GetLoadedFileByID(*(int*)(arg0 + Enum_020e081c_2568), &var7, &var8);
        ((OBJSpriteSet*)(arg0 + 0x94))->LoadFromPAC((void*)((PacEntry_02020aec*)var7), var8, (SafeAllocator*)(var4));
        *(int*)((char*)GetSpriteTextManager_0203bd14() + Enum_020e081c_1288) = 0x2800;
        void* var9 = (char*)func_0203be4c(func_0203bd08()) + Enum_020e081c_600;
        *(void**)GetSpriteTextManager_0203bd14() = var9;
        if (!*(SafeAllocator**)(arg0 + Enum_020e081c_1900)) func_020c9be0();
        if (*(SafeAllocator**)(arg0 + Enum_020e081c_1900) && *(void**)(arg0 + Enum_020e081c_1904))
            (*(SafeAllocator**)(arg0 + Enum_020e081c_1900))->Free(*(void**)(arg0 + Enum_020e081c_1904));
        *(unsigned int*)(arg0 + Enum_020e081c_1908) = Enum_020e081c_13312;
        *(void**)(arg0 + Enum_020e081c_1904) = (*(SafeAllocator**)(arg0 + Enum_020e081c_1900))->Allocate(*(unsigned int*)(arg0 + Enum_020e081c_1908));
        VectorizedInvertedMemcpy((const void*)0x06600000, *(void**)(arg0 + Enum_020e081c_1904), *(unsigned int*)(arg0 + Enum_020e081c_1908));
        WaitForVBlank_020c9820();
#if defined(jpn)
        func_02020cb8(arg0, *(int*)(arg0 + Enum_020e081c_2556));
#else
        func_02020cb8(arg0, (int*)(arg0 + Enum_020e081c_2556));
#endif
        RemoveLoadTask_02022b90(arg0, (int*)(arg0 + Enum_020e081c_2568));
        func_02021410((Struct_02021410*)arg0, 1, 3);
        *(unsigned char*)(arg0 + Enum_020e081c_2499) = 0;
        ++*(signed char*)(arg0 + Enum_020e081c_2498);
    }
}
