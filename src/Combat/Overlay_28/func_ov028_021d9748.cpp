#include <globaldefs.h>

struct Struct_ov028_021d9b14 {
    char unknown_0_[0xa8];
    unsigned long long elapsedTime_a8_;
};

extern struct Struct_ov028_021d9b14 gStaffRollPlayer_ov028_021d9b14;

// USA: GetStaffRollElapsedMilliseconds_ov028_021d9748
extern "C" ARM unsigned long long GetStaffRollElapsedMilliseconds_ov028_021d9748() {
    return (gStaffRollPlayer_ov028_021d9b14.elapsedTime_a8_ << 6) / 0x82ea;
}
