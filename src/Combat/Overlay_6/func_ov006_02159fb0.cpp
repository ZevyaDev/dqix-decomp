#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov006_02159fb0 {
    char unknown_0_[0x3a8];
    unsigned int textSoundTimerMs_3a8_;
    int unknown_3ac_;
    int messageTextSoundMode_3b0_;
};

extern "C" void ResetKrakPotTextSound_ov006_02159f94(struct Struct_ov006_02159fb0* menu);
extern "C" void PlayKrakPotTextSound_ov006_02159f0c(struct Struct_ov006_02159fb0* menu);

// USA: UpdateKrakPotTextSound_ov006_02159fb0
extern "C" ARM void UpdateKrakPotTextSound_ov006_02159fb0(struct Struct_ov006_02159fb0* menu) {
    if (menu->messageTextSoundMode_3b0_ < 0) {
        menu->textSoundTimerMs_3a8_ = 0;
        ResetKrakPotTextSound_ov006_02159f94(menu);
        return;
    }
    if (menu->textSoundTimerMs_3a8_ > 0x3c) {
        menu->textSoundTimerMs_3a8_ = 0;
        ResetKrakPotTextSound_ov006_02159f94(menu);
        PlayKrakPotTextSound_ov006_02159f0c(menu);
    }
    menu->textSoundTimerMs_3a8_ += GameState::GetInstance()->GetEffectiveDeltaTime();
}
