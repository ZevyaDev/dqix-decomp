#if defined(jpn)
enum { Enum_ov017_021aa080_2464 = 0x870 };
#else
enum { Enum_ov017_021aa080_2464 = 0x9a0 };
#endif

#include <globaldefs.h>
#include "Input/Input.h"

extern int gMessageWindowBuffers_02107800;
struct SoundEffectManager_02108760;
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

extern "C" int GetMessageWindow_020421a0();
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

// USA: IsMessageAdvancePressed_ov017_021aa080
extern "C" ARM int IsMessageAdvancePressed_ov017_021aa080() {
    int messageWindow = GetMessageWindow_020421a0();
    int messageState = *(int*)(messageWindow + Enum_ov017_021aa080_2464);
    int isInputPressed = 0;
    if (messageState == 3 || messageState == 0) {
        if (g_keyManager.TestKeysPressed(0x1) ||
            g_keyManager.TestKeysPressed(0x200) ||
            g_keyManager.TestKeysPressed(0x100) ||
            g_keyManager.TestKeysPressed(0x40) ||
            g_keyManager.TestKeysPressed(0x80) ||
            g_keyManager.TestKeysPressed(0x20) ||
            g_keyManager.TestKeysPressed(0x10)) {
            isInputPressed = 1;
        }
        if (g_touchInput.released_ != 0) {
            isInputPressed = 1;
        }
    }
    if (isInputPressed == 0) {
        return 0;
    }
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    return 1;
}
