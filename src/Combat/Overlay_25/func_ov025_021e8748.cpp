#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

#if defined(jpn)
enum { Enum_ov025_021e8748_28636 = 0x71cc, Enum_ov025_021e8748_29144 = 0x71d8 };
#else
enum { Enum_ov025_021e8748_28636 = 0x6fdc, Enum_ov025_021e8748_28648 = 0x6fe8 };
#endif

struct Struct_ov025_021e8748 {
    char unknown_0_[Enum_ov025_021e8748_28636];
    Vector3i effectOffset_6fdc_;
    unsigned char hasEffectOffset_6fe8_;
};
extern "C" Struct_ov025_021e8748* GetBattleScene_ov000_02160130(void);

struct Struct_ov025_021e8748_2 {
    char unknown_0_[8];
    Vector3i effectOffset_8_;
};

// USA: RunBACTSetEffectOffsetCommand_ov025_021e8748
extern "C" ARM int RunBACTSetEffectOffsetCommand_ov025_021e8748(struct Struct_ov025_021e8748_2* command) {
    Struct_ov025_021e8748* battleScene = GetBattleScene_ov000_02160130();
    if (battleScene) {
        Vector3i effectOffset = command->effectOffset_8_;
        battleScene->effectOffset_6fdc_ = effectOffset;
        battleScene->hasEffectOffset_6fe8_ = 1;
    }
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
