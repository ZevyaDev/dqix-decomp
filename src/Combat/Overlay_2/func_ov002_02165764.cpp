#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Input/Input.h"

struct TextWindowManager_0205de24_2;
struct Struct_0205c570;
struct TextWindowManager_0205d81c;
struct TextWindowManager_0205def8;
struct SoundEffectManager_02108760;
struct TextWindowManager_0205dee8;
struct Struct_ov002_02165764 {
    int unknown_0_;
    unsigned int unknown_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
};

extern "C" void SetTextWindowVisible_0205def8(struct TextWindowManager_0205def8 *windowManager, int isVisible, int windowId);
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2 *windowManager, unsigned char isSubScreen,
                                                                        unsigned char bgIndex);
extern "C" void ConfigureMenuCursors_ov002_02161cf0(char *menu);
extern "C" void OpenActionListWindow_ov002_0215eadc(void *menu, int isListOnly);
extern "C" void SetCursorTextWindow_0205dee8(struct TextWindowManager_0205dee8 *windowManager, int windowId);
extern "C" void SetTextWindowPalette_0205deb4(struct TextWindowManager_0205d81c *windowManager, int windowId, int palette);
extern "C" void RebuildMenuWindowText_ov002_0215b9a4(void *menu, int windowId, int hasCursorMark);
extern "C" void UpdatePageArrowTouch_ov002_02161b98(char *menu);
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570 *windowManager);
extern "C" int HasWindowCursorMark_ov002_0216197c(int windowId, struct TextWindowManager_0205d81c *windowManager);
struct TextWindowManager_0205da38;
extern "C" int IsEntryTouchedAgain_0205da38(struct TextWindowManager_0205da38* windowManager, int arg1);
extern "C" char *GetGameObjectByIndex_0200ff94(GameState *gameState, int index);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760 *manager, int soundEffectIndex, int handle);
extern "C" int RequestActionWirelessLock_ov002_0215b720(char *menu, int actionId);
extern "C" void UseFieldAction_ov002_02157d40(char *menu);
extern "C" int IsCancelPressed_ov002_02161b48(char *menu, int isTouchCancelAllowed);
extern "C" void ReturnToMenuWindow_ov002_02156ff0(unsigned char *menu, int windowId);
extern "C" int PollWirelessLock_ov002_0215b7d0(char* menu);

extern "C" char gSoundEffectManager_02108760;

#define OBJ (menu + 0x2c8 + 0xc00)

// USA: UpdateActionListWindow_ov002_02165764
#if defined(jpn)
#undef OBJ
#define OBJ (menu + 0xe20)

extern "C" ARM void UpdateActionListWindow_ov002_02165764(char *menu) {
    int step = *(int *) (menu + 0x1a88);
    if (step == 0) {
        *(short *) (menu + 0x1ac2) = 0;
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) OBJ, 0, 2);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        OpenActionListWindow_ov002_0215eadc(menu, 0);
        SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) OBJ, 0x12);
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x12, 0);
        *(int *) (menu + 0x1a88) += 1;
        return;
    }
    if (step == 1) {
        *(unsigned int *) (menu + 0x22ac) |= 4;
        short previousCursorIndex = *(short *) (menu + 0x1ac2);
        UpdatePageArrowTouch_ov002_02161b98(menu);
        *(short *) (menu + 0x1ac2) = GetCursorIndex_0205d794((struct Struct_0205c570 *) OBJ);
        if (previousCursorIndex != *(short *) (menu + 0x1ac2)) {
            *(int *) (menu + 0x1a94) = 1;
        }
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x13, 0);
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x14, 0);
        RebuildMenuWindowText_ov002_0215b9a4(menu, *(int *) (menu + 0x1a80) & 0xff, 0);
        int isConfirmKeyPressed  = g_keyManager.TestKeysPressed(0x601);
        int var3  = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)OBJ, 0x14);
        int isConfirmed = (isConfirmKeyPressed | var3) ? 1 : 0;
        if (isConfirmed) {
            *(unsigned char *) (menu + 0x1b48) = 3;
            char *member = GetGameObjectByIndex_0200ff94(GameState::GetInstance(), *(signed char *) (menu + 0x1ae8));
            if (member == 0) {
                return;
            }
            if (**(int **) (member + 0x130) & 1) {
                *(short *) (menu + 0x1af0) = -1;
                *(short *) (menu + 0x1af2) = -1;
                *(int *) (menu + 0x1a80)   = 0x12;
                return;
            }
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
            *(short *) (menu + 0x1aee) = -1;
            short cursorIndex                    = *(short *) (menu + 0x1ac2);
            if (cursorIndex >= 0 && cursorIndex < 0x20) {
                *(short *) (menu + 0x1aee) = (*(Struct_ov002_02165764 **) (menu + cursorIndex * 4 + 0x22d0))->unknown_4_0_;
            }
            if (RequestActionWirelessLock_ov002_0215b720(menu, *(short *) (menu + 0x1aee))) {
                *(int *) (menu + 0x1a88) = 2;
                return;
            }
            *(unsigned char *) (menu + 0xed8) = *(int *) (menu + 0x1a80);
            *(unsigned int *) (menu + 0x22ac) &= ~4;
            *(int *) (menu + 0x1a88) = 0;
            UseFieldAction_ov002_02157d40(menu);
            return;
        }
        if (IsCancelPressed_ov002_02161b48(menu, 1)) {
            *(short *) (menu + 0x1ac2) = -1;
            *(short *) (menu + 0x1aee) = -1;
            *(int *) (menu + 0x1a80)   = 0x11;
            ReturnToMenuWindow_ov002_02156ff0((unsigned char *) menu, 0x12);
            SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x12, 1);
            SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) OBJ, 0x11);
            SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x11, 0);
            *(int *) (menu + 0x1a88) = 1;
            *(int *) (menu + 0x1a80) = 0x11;
            RebuildMenuWindowText_ov002_0215b9a4(menu, *(int *) (menu + 0x1a80) & 0xff, 0);
            ConfigureMenuCursors_ov002_02161cf0(menu);
        }
        return;
    }
    if (step != 2) {
        return;
    }
    int lockResult = PollWirelessLock_ov002_0215b7d0(menu);
    if (lockResult > 0) {
        *(unsigned char *) (menu + 0xed8) = *(int *) (menu + 0x1a80);
        *(unsigned int *) (menu + 0x22ac) &= ~4;
        *(int *) (menu + 0x1a88) = 0;
        UseFieldAction_ov002_02157d40(menu);
        return;
    }
    if (lockResult < 0) {
        *(short *) (menu + 0x1af0)         = 0x232d;
        *(short *) (menu + 0x1af2)         = -1;
        *(short *) (menu + 0x22b8)         = 0x232b;
        *(unsigned char *) (menu + 0x22ba) = 1;
        *(int *) (menu + 0x1a80)           = 0x29;
        *(int *) (menu + 0x1a84)           = 0x12;
        *(int *) (menu + 0x1a88)           = 0;
    }
}
#else
extern "C" ARM void UpdateActionListWindow_ov002_02165764(char *menu) {
    int step = *(int *) (menu + 0x1bc0);
    if (step == 0) {
        SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8 *) OBJ, 0, 0x29);
        *(short *) (menu + 0x1bfa) = 0;
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) OBJ, 0, 2);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        OpenActionListWindow_ov002_0215eadc(menu, 0);
        SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) OBJ, 0x11);
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x11, 0);
        RebuildMenuWindowText_ov002_0215b9a4(menu, *(int *) (menu + 0x1bb8) & 0xff, 0);
        *(int *) (menu + 0x1bc0) += 1;
        return;
    }
    if (step == 1) {
        *(unsigned int *) (menu + 0x247c) |= 4;
        short previousCursorIndex = *(short *) (menu + 0x1bfa);
        UpdatePageArrowTouch_ov002_02161b98(menu);
        *(short *) (menu + 0x1bfa) = GetCursorIndex_0205d794((struct Struct_0205c570 *) OBJ);
        if (previousCursorIndex != *(short *) (menu + 0x1bfa)) {
            *(int *) (menu + 0x1bcc) = 1;
        }
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x12, 0);
        SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x13, 0);
        if (HasWindowCursorMark_ov002_0216197c(*(int *) (menu + 0x1bb8) & 0xff,
                                                                  (struct TextWindowManager_0205d81c *) OBJ))
        {
            RebuildMenuWindowText_ov002_0215b9a4(menu, *(int *) (menu + 0x1bb8) & 0xff, 0);
        }
        int isConfirmKeyPressed  = g_keyManager.TestKeysPressed(0x601);
        int var11  = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)OBJ, 0x14);
        int isConfirmed = (isConfirmKeyPressed | var11) ? 1 : 0;
        if (isConfirmed) {
            *(unsigned char *) (menu + 0x1c84) = 3;
            char *member = GetGameObjectByIndex_0200ff94(GameState::GetInstance(), *(signed char *) (menu + 0x1c20));
            if (member == 0) {
                return;
            }
            if (**(int **) (member + 0x130) & 1) {
                *(short *) (menu + 0x1c28) = -1;
                *(short *) (menu + 0x1c2a) = -1;
                *(int *) (menu + 0x1bb8)   = 0x11;
                return;
            }
            PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
            *(short *) (menu + 0x1c26) = -1;
            short cursorIndex                    = *(short *) (menu + 0x1bfa);
            if (cursorIndex >= 0 && cursorIndex < 0x20) {
                *(short *) (menu + 0x1c26) = (*(Struct_ov002_02165764 **) (menu + cursorIndex * 4 + 0x24a0))->unknown_4_0_;
            }
            if (RequestActionWirelessLock_ov002_0215b720(menu, *(short *) (menu + 0x1c26))) {
                *(int *) (menu + 0x1bc0) = 2;
                return;
            }
            *(unsigned char *) (menu + 0xf80) = *(int *) (menu + 0x1bb8);
            *(unsigned int *) (menu + 0x247c) &= ~4;
            *(int *) (menu + 0x1bc0) = 0;
            UseFieldAction_ov002_02157d40(menu);
            return;
        }
        if (IsCancelPressed_ov002_02161b48(menu, 1)) {
            *(short *) (menu + 0x1bfa) = -1;
            *(short *) (menu + 0x1c26) = -1;
            *(int *) (menu + 0x1bb8)   = 0x10;
            ReturnToMenuWindow_ov002_02156ff0((unsigned char *) menu, 0x11);
            SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x11, 1);
            SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8 *) OBJ, 0x10);
            SetTextWindowPalette_0205deb4((struct TextWindowManager_0205d81c *) OBJ, 0x10, 0);
            *(int *) (menu + 0x1bc0) = 1;
            *(int *) (menu + 0x1bb8) = 0x10;
            RebuildMenuWindowText_ov002_0215b9a4(menu, *(int *) (menu + 0x1bb8) & 0xff, 0);
            ConfigureMenuCursors_ov002_02161cf0(menu);
            SetTextWindowVisible_0205def8((struct TextWindowManager_0205def8 *) OBJ, 1, 0x29);
        }
        return;
    }
    if (step != 2) {
        return;
    }
    int lockResult = PollWirelessLock_ov002_0215b7d0(menu);
    if (lockResult > 0) {
        *(unsigned char *) (menu + 0xf80) = *(int *) (menu + 0x1bb8);
        *(unsigned int *) (menu + 0x247c) &= ~4;
        *(int *) (menu + 0x1bc0) = 0;
        UseFieldAction_ov002_02157d40(menu);
        return;
    }
    if (lockResult < 0) {
        *(short *) (menu + 0x1c28)         = 0x232d;
        *(short *) (menu + 0x1c2a)         = -1;
        *(short *) (menu + 0x2488)         = 0x232b;
        *(unsigned char *) (menu + 0x248a) = 1;
        *(int *) (menu + 0x1bb8)           = 0x26;
        *(int *) (menu + 0x1bbc)           = 0x11;
        *(int *) (menu + 0x1bc0)           = 0;
    }
}
#endif
