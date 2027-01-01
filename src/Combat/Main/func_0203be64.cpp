#include <globaldefs.h>

extern "C" void ClearSpriteTextSlot_0203be8c(char* slot);

// USA: ConstructSpriteTextSlot_0203be64
extern "C" ARM char* ConstructSpriteTextSlot_0203be64(char* slot) {
    ClearSpriteTextSlot_0203be8c(slot);
    return slot;
}
