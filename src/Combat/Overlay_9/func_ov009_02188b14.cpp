// USA: GetCompanionCreationPickItemOffset_ov009_02188b14
#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"

struct Struct_ov009_0218a9bc {
    signed char offsets_0_[10];
};
#if defined(jpn)
extern Struct_ov009_0218a9bc gInitialAppearanceChoiceOrder_ov009_0218a9bc;
#else
extern Struct_ov009_0218a9bc gInitialAppearanceChoiceOrder_ov009_0218a9bc;
#endif

extern "C" ARM int GetCompanionCreationPickItemOffset_ov009_02188b14(void* menu, int step, int pickIndex) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
#if defined(jpn)
    Struct_ov009_0218a9bc itemOffsets = gInitialAppearanceChoiceOrder_ov009_0218a9bc;
#else
    Struct_ov009_0218a9bc itemOffsets = gInitialAppearanceChoiceOrder_ov009_0218a9bc;
#endif
    if (step == 5) {
        if (companionCreationMenu->gender_da3_) {
            itemOffsets.offsets_0_[0] = 1;
            itemOffsets.offsets_0_[1] = 0;
        } else {
            itemOffsets.offsets_0_[0] = 4;
            itemOffsets.offsets_0_[1] = 0;
            itemOffsets.offsets_0_[2] = 1;
            itemOffsets.offsets_0_[3] = 2;
            itemOffsets.offsets_0_[4] = 3;
        }
        return itemOffsets.offsets_0_[pickIndex];
    }
    if (step == 3) {
        if (companionCreationMenu->gender_da3_) {
            itemOffsets.offsets_0_[0] = 6;
            itemOffsets.offsets_0_[1] = 0;
            itemOffsets.offsets_0_[2] = 1;
            itemOffsets.offsets_0_[3] = 2;
            itemOffsets.offsets_0_[4] = 3;
            itemOffsets.offsets_0_[5] = 4;
            itemOffsets.offsets_0_[6] = 5;
        }
        return itemOffsets.offsets_0_[pickIndex];
    }
    return pickIndex;
}
