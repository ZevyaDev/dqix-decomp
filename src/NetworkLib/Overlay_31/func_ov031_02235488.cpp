#include <globaldefs.h>

extern "C" int FastIntDivide(int numerator, unsigned int denominator);
extern "C" void SetWifiSetupSoundEffectVolume_ov031_0223689c(int volume);
extern "C" void func_ov031_022368bc(int arg0, int arg1);

struct Struct_ov031_02235488 { unsigned char unknown_0_[0x1a]; unsigned char thumbOffset_1a_; };
extern Struct_ov031_02235488* gScrollBar_ov031_02290cf4;

// USA: UpdateScrollBarDragSound_ov031_02235488
extern "C" ARM void UpdateScrollBarDragSound_ov031_02235488(int thumbOffset) {
    int thumbMovement = gScrollBar_ov031_02290cf4->thumbOffset_1a_ - thumbOffset;
    int movedDistance = thumbMovement < 0 ? -thumbMovement : thumbMovement;
    int volume;
    if (movedDistance < 2) {
        volume = 0;
    } else if (movedDistance >= 6) {
        volume = 0x7f;
    } else {
        volume = FastIntDivide(0x7f, 6 - movedDistance);
    }
    SetWifiSetupSoundEffectVolume_ov031_0223689c(volume);

    int pitchOffset;
    if (movedDistance < 2) {
        pitchOffset = -256;
    } else if (movedDistance >= 6) {
        pitchOffset = 256;
    } else {
        pitchOffset = FastIntDivide(0x200, 6 - movedDistance) - 0x100;
    }
    func_ov031_022368bc(0xffff, pitchOffset);
}
