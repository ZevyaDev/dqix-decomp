#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

struct Struct_ov017_0218db14 {
#if defined(jpn)
    unsigned char unknown_0_[0x4188];
#else
    unsigned char unknown1_0_[0x4438];
#endif
    Vector3fix inputDirection_4438_;
};

// USA: ScaleLeaderSpeedByInputDotProduct_ov017_0218db14
extern "C" ARM int ScaleLeaderSpeedByInputDotProduct_ov017_0218db14(struct Struct_ov017_0218db14* gameResources, const Vector3fix* direction, int speedScale, int dotThreshold, unsigned char isInputIgnored) {
    GameObject* currentLeader = GameState::GetInstance()->GetUnknownGameObject();
    if (currentLeader == NULL) {
        return 0;
    }
    short* moveSpeed = (short*)((char*)currentLeader + 0xb2);
    int scaledSpeed = *moveSpeed;
    scaledSpeed = (int)(((long long)scaledSpeed * speedScale + 0x800) >> 12);
    if (isInputIgnored) {
        *moveSpeed = scaledSpeed;
        return 1;
    }
    Vector3fix unitDirection;
    Vector3fix_Normalize(direction, &unitDirection);
    if (Vector3fix_InnerProduct(&unitDirection, &gameResources->inputDirection_4438_) <= dotThreshold) {
        *moveSpeed = scaledSpeed;
        return 1;
    }
    return 0;
}
