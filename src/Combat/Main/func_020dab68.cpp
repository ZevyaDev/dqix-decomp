#include <globaldefs.h>
#include "Graphics/TextureArena.h"

struct Struct_020dab68 { int pAllocator_0_; int pTextureArena_4_; };

extern "C" int GetEffectManager_02057924(void);
extern "C" int AddEffectResource_02057e6c(int, int, int, int, int, int);

// USA: func_020dab68
extern "C" ARM int func_020dab68(struct Struct_020dab68* arg0, int arg1, int arg2) {
    int var0 = GetEffectManager_02057924();
    int var1 = arg0->pAllocator_0_;
    int var2 = arg0->pTextureArena_4_;
    if (var0 && var1 && var2) {
        ((TextureArena*)((char*)var2))->Restore();
        AddEffectResource_02057e6c(var0, 0x16, var1, arg1, arg2, var2);
        ((TextureArena*)((char*)var2))->Save();
        return 1;
    }
    return 0;
}
