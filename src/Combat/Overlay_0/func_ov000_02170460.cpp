#include <globaldefs.h>

struct Struct_ov000_02170460 {
    char unknown_0_[0x24];
    unsigned char flags_24_;
    char unknown_25_[0x40 - 0x25];
    float unknown_40_;
    char unknown_44_[0x4c - 0x44];
    int memberIndex_4c_;
};

// USA: UpdatePanelFlashAngle_ov000_02170460
extern "C" ARM void UpdatePanelFlashAngle_ov000_02170460(struct Struct_ov000_02170460* panel, int ticks) {
    if (panel->memberIndex_4c_ < 0) return;
    if (ticks <= 0) ticks = 1;
    if (panel->flags_24_ & 8) {
        float nextFlashAngle = panel->unknown_40_ + (float)ticks * 0.2f;
        if (3.1415926f < (panel->unknown_40_ = nextFlashAngle)) {
            panel->unknown_40_ = 3.1415926f;
        }
    } else {
        panel->unknown_40_ = 0.0f;
    }
}
