#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov028_021d977c {
    char unknown_0_[0x44];
    class SafeAllocator allocator_44_;
};

extern "C" ARM void ResetStaffRollPlayerAndTiming_ov028_021d9494(struct Struct_ov028_021d977c* staffRollPlayer);

// USA: ConstructStaffRollPlayer_ov028_021d977c
extern "C" ARM struct Struct_ov028_021d977c* ConstructStaffRollPlayer_ov028_021d977c(struct Struct_ov028_021d977c* staffRollPlayer) {
    staffRollPlayer->allocator_44_.ResetAllocatorPointer();
    ResetStaffRollPlayerAndTiming_ov028_021d9494(staffRollPlayer);
    return staffRollPlayer;
}
