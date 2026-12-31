#include <globaldefs.h>

struct Struct_ov006_02159f94 {
    unsigned char unknown_0_[0x3a4];
    int hasTextSound_3a4_;
    int unknown_3a8_;
    int isTextSoundPlayed_3ac_;
};

// USA: ResetKrakPotTextSound_ov006_02159f94
extern "C" ARM void ResetKrakPotTextSound_ov006_02159f94(struct Struct_ov006_02159f94* menu) {
    if (menu->isTextSoundPlayed_3ac_ != 0 && menu->hasTextSound_3a4_ != 0) {
        menu->isTextSoundPlayed_3ac_ = 0;
    }
}
