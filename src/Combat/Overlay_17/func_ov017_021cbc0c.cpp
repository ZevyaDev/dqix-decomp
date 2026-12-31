#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void MarkBattleStateReceived_ov017_021b86e0(void* battleManager);

struct Struct_ov017_021cbc0c { unsigned char unknown_0_[4]; unsigned short fieldMonsterId_4_; };
struct Struct_ov017_021cbc0c_2 { unsigned char unknown_0_[8]; unsigned short fieldMonsterId_8_; };

// USA: func_ov017_021cbc0c
extern "C" ARM void func_ov017_021cbc0c(int arg0, Struct_ov017_021cbc0c* arg1, int arg2, GameResources* arg3) {
    void* var0 = arg3->unknown_ptr_3718;
    Struct_ov017_021cbc0c_2* var1 = (Struct_ov017_021cbc0c_2*)func_ov017_021b8478(var0);
    if (!var1) return;
    if (var1->fieldMonsterId_8_ != arg1->fieldMonsterId_4_) return;
    MarkBattleStateReceived_ov017_021b86e0(var0);
}
