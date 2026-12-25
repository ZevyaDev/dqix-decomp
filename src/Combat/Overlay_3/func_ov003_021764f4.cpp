#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
enum { Enum_ov003_021764f4_4098 = 0xf7e };
enum { Enum_ov003_021764f4_4094 = 0xf7a };
enum { Enum_ov003_021764f4_2204 = 0x818 };
enum { Enum_ov003_021764f4_2188 = 0x808 };
enum { Enum_ov003_021764f4_4088 = 0xf74 };
#else
enum { Enum_ov003_021764f4_4098 = 0x1002 };
enum { Enum_ov003_021764f4_4094 = 0xffe };
enum { Enum_ov003_021764f4_2204 = 0x89c };
enum { Enum_ov003_021764f4_2188 = 0x88c };
enum { Enum_ov003_021764f4_4088 = 0xff8 };
#endif

extern "C" int IsShopConfirmPressed_ov003_021765b4(void* shop);
extern "C" int IsShopCancelPressed_ov003_021766e8(void* shop);

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

struct MenuLayout_0207fdcc_2;
extern "C" void CloseMenuLayoutWindow_0207fdcc(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);

struct KeyRepeat_02081f20_2;
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2* keyRepeat);

struct YesNoWindow_020e25e8;
extern "C" void CloseYesNoWindow_020e25e8(struct YesNoWindow_020e25e8* yesNoWindow);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: UpdateShopYesNoChoice_ov003_021764f4
extern "C" ARM int UpdateShopYesNoChoice_ov003_021764f4(unsigned char* shop) {
#if defined(jpn)
    *(void**)(shop + 0xf74) = shop + 0xf7e;
#else
    *(void**)(shop + 0xff8) = shop + 0x2 + 0x1000;
#endif
    int choice = 0;
    if (IsShopConfirmPressed_ov003_021765b4(shop) != 0) {
        goto dispatch;
    }
    if (g_keyManager.TestKeysPressed(0x200) == 0) {
        goto alt;
    }
dispatch:
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    choice = -1;
    if (*(short*)(shop + Enum_ov003_021764f4_4098) == 2) {
        choice = 1;
    }
    goto merge;
alt:
    if (IsShopCancelPressed_ov003_021766e8(shop) != 0) {
        choice = -1;
    }
merge:
    if (choice != 0) {
        short windowId = *(short*)(shop + Enum_ov003_021764f4_4094);
        CloseMenuLayoutWindow_0207fdcc(*(struct MenuLayout_0207fdcc_2**)(shop + Enum_ov003_021764f4_2204), windowId);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(shop + Enum_ov003_021764f4_2188));
        *(void**)(shop + Enum_ov003_021764f4_4088) = 0;
    }
    if (*(void**)shop != 0 && choice != 0) {
        CloseYesNoWindow_020e25e8(*(struct YesNoWindow_020e25e8**)shop);
    }
    return choice;
}
