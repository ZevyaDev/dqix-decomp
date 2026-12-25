#include <globaldefs.h>

struct Struct_ov028_021d8a74 {
    int scrollY_0_;
    char unknown_4_[4];
    int unclearedScrollY_8_;
};

// USA: AdvanceStaffRollScroll_ov028_021d8a74
extern "C" ARM void AdvanceStaffRollScroll_ov028_021d8a74(Struct_ov028_021d8a74* scroll, float scrollDistance) {
    scroll->scrollY_0_ = scroll->scrollY_0_ + (int)(2.0f * scrollDistance * 4096.0f);
    scroll->unclearedScrollY_8_ = scroll->unclearedScrollY_8_ + (int)(2.0f * scrollDistance * 4096.0f);
}
