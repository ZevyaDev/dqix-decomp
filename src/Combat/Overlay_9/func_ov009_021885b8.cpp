// KEEP-NAME
// USA: StartNextCompanionModelLoad_ov009_021885b8
#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"

extern "C" int StartCharacterModelLoad_ov023_021e5974(void*, void*, int, int, int);

struct Struct_ov009_02184a18;
struct Struct_ov009_021885b8 {
    unsigned char unknown_0_[0x568];
    short objectIndex_568_;
};

extern "C" ARM void StartNextCompanionModelLoad_ov009_021885b8(Struct_ov009_02184a18* menu) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
    if (companionCreationMenu->flags_d9c_ & 2) {
        void* nextModel = companionCreationMenu->pNextModel_7fc_;
        Struct_ov009_021885b8* memberData = (Struct_ov009_021885b8*)companionCreationMenu->pMemberData_d88_;
        StartCharacterModelLoad_ov023_021e5974(nextModel, memberData, memberData->objectIndex_568_, 0, 0);
        companionCreationMenu->flags_d9c_ = (companionCreationMenu->flags_d9c_ | 4) & ~2;
    }
}
