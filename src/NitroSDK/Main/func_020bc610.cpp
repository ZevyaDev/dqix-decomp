#include <globaldefs.h>

struct Struct_020beed8 { int startVolume_0_; int targetVolume_4_; int elapsed_8_; int duration_c_; };
struct Struct_020bc180_2 { int startVolume_0_; int targetVolume_4_; int elapsed_8_; int duration_c_; };

extern "C" void ResetVolumeFade_020c01ec(struct Struct_020beed8* fade);
extern "C" void StartVolumeFade_020c0204(struct Struct_020bc180_2* fade, int targetVolume, int fadeDuration);

struct Struct_020bc4f8 {
    unsigned char unknown_0_[0x1c];   /* 0x00 */
    Struct_020beed8 volumeFade_1c_;         /* 0x1c */
    unsigned char unknown_2c_;         /* 0x2c */
    unsigned char isCommandBatchDone_2d_;           /* 0x2d */
    unsigned char isPaused_2e_;           /* 0x2e */
    unsigned char unknown_2f_;           /* 0x2f */
    unsigned char unknown_30_[4];      /* 0x30 */
    unsigned short soundKind_34_;          /* 0x34 */
    unsigned char unknown_36_[8];      /* 0x36 */
    unsigned short appliedDecibelTenths_3e_;          /* 0x3e */
    unsigned char volume_40_;           /* 0x40 */
    unsigned char volume_41_;           /* 0x41 */
};

// USA: SetSoundSlotDefaults_020bc610
extern "C" ARM void SetSoundSlotDefaults_020bc610(struct Struct_020bc4f8* slot) {
    slot->isPaused_2e_ = 0;
    slot->isCommandBatchDone_2d_ = 0;
    slot->unknown_2f_ = 0;
    slot->soundKind_34_ = 0;
    slot->appliedDecibelTenths_3e_ = 0;
    slot->volume_40_ = 0x7f;
    slot->volume_41_ = 0x7f;
    ResetVolumeFade_020c01ec(&slot->volumeFade_1c_);
    StartVolumeFade_020c0204((struct Struct_020bc180_2*)&slot->volumeFade_1c_, 0x7f00, 1);
}
