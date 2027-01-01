#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov023_021fbe4c {
    char unknown_0_[0x20];
    SafeAllocator allocator_20_;
};

// USA: ReleaseMenuItemTable_ov023_021fbe4c
extern "C" ARM void ReleaseMenuItemTable_ov023_021fbe4c(struct Struct_ov023_021fbe4c* menuItemTable) {
    if (menuItemTable->allocator_20_.GetSignedAllocator() == NULL) return;
    menuItemTable->allocator_20_.Destroy();
}
