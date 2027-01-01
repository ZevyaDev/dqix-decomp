#include <globaldefs.h>

extern "C" void ReleaseSoundSlot_020bc79c(void* slot);

// USA: ReleaseSoundSlot_020bc4ec
extern "C" ARM void ReleaseSoundSlot_020bc4ec(void* slot) {
    ReleaseSoundSlot_020bc79c(slot);
}
