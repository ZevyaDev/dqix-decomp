#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Graphics/BGLayer.h"
#include "NitroSDK/Cache.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct TextWindowManager_0205d81c;
extern "C" void* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" int GetTextWindowCharacterBase_02050064(void* textWindow);
extern "C" void* __clear(void* arg0, int arg1);
extern "C" int func_020426bc(void* text, void* outGlyphIndices, int font);
extern "C" int func_020d2ff0(const char* string);
extern "C" void DrawPlayerInfoPanelGreetingCharacter_ov023_021e709c(void* textWindow, void* glyphIndices, int characterIndex);
void CleanCacheRange(void const*, unsigned int);

struct Struct_ov023_021ffa44 {
    int initGuard_0_;
    void (*pLoadProc_4_)(void*, void*, unsigned);
};
extern struct Struct_ov023_021ffa44 gCachedCharVRAMLoadProc_ov023_021ffa44;

struct Struct_ov023_021e8270 {
    unsigned char isSubScreen_0_0_ : 4;
    unsigned char bgIndex_0_4_ : 4;
};

// USA: func_ov023_021e8270
extern "C" ARM void func_ov023_021e8270(char* arg0) {
    char* var0 = *(char**)(arg0 + 0x600);
    void* var1 = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(arg0 + 0x78), 0xd);
    if (var1 == 0) return;

    char* var2 = *(char**)((char*)var1 + 0x8);
    int var3 = *(int*)((char*)var1 + 0xa0);
    unsigned int var4 = *(unsigned int*)((char*)var1 + 0xa4);
    char* var5 = (char*)GetTextWindowCharacterBase_02050064(var1);
    void* var6 = *(void**)((char*)var1 + 0x4);
    memcpy(var2, var5 + var3, var4);

    char* var7 = (char*)GameState::GetInstance() + 0x29c + 0x5400;

    char var8[0x43a];
    __clear(var8, 0x3a);
    __clear(var8 + 0x3a, 0x400);

    int var9;
    if (var0 != 0) {
        var9 = func_020426bc(var0, var8, 1);
    } else {
        var9 = func_020d2ff0(var7 + 8);
        memcpy(var8, var7 + 8, var9);
    }

    DrawPlayerInfoPanelGreetingCharacter_ov023_021e709c(var1, var8, var9 - 1);
    DrawPlayerInfoPanelGreetingCharacter_ov023_021e709c(var1, var8, var9);
    DrawPlayerInfoPanelGreetingCharacter_ov023_021e709c(var1, var8, var9 + 1);

    if (!(gCachedCharVRAMLoadProc_ov023_021ffa44.initGuard_0_ & 1)) {
        struct Struct_ov023_021e8270* var10 = (struct Struct_ov023_021e8270*)((char*)var6 + 0x1c);
        gCachedCharVRAMLoadProc_ov023_021ffa44.pLoadProc_4_ = (void(*)(void*, void*, unsigned))((void*)GetCharVRAMLoadProc(var10->isSubScreen_0_0_, var10->bgIndex_0_4_));
        gCachedCharVRAMLoadProc_ov023_021ffa44.initGuard_0_ |= 1;
    }
    CleanInvalidateCacheRange((const void*)(var2), var4);
    gCachedCharVRAMLoadProc_ov023_021ffa44.pLoadProc_4_(var2, (void*)var3, var4);
    CleanCacheRange(var2, var4);
}
