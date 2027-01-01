#include <globaldefs.h>
#include "Input/Input.h"

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: IsErrorScreenAdvancePressed_ov019_0218c240
extern "C" ARM int IsErrorScreenAdvancePressed_ov019_0218c240(void* gameResources) {
    if (!g_keyManager.TestKeysPressed(0x7f3)) {
        unsigned char isTouchPressed = g_touchInput.pressed_;
        if (isTouchPressed == 0) return 0;
    }
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    return 1;
}
