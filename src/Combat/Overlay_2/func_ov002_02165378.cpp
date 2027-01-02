#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Input/Input.h"

struct TextWindowManager_0205de24_2;
struct Struct_0205c570;
struct TextWindowManager_0205d81c;
struct TextWindowManager_0205d5d0;
struct SoundEffectManager_02108760;
struct TimedMessageQueue_020d7aa0_2;

extern "C" int HasSpellAndSkillTableEntries_ov002_0215edc8(unsigned char *menu);
extern "C" void BuildMemberActionList_ov002_02157174(char *arg0, int arg1);
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2 *windowManager, unsigned char isSubScreen,
                                                                        unsigned char bgIndex);
extern "C" void ConfigureMenuCursors_ov002_02161cf0(char *menu);
extern "C" void OpenPartyListWindow_ov002_0215e900(char *menu);
extern "C" void *memset(void *arg0, int arg1, unsigned int arg2);
extern "C" void AppendActionListEntries_ov002_0215ece4(void *menu, char *buffer, int memberIndex, int pageStartIndex, int pageEndIndex);
extern "C" char *FindTextWindow_0205d81c(struct TextWindowManager_0205d81c *windowManager, int windowId);
extern "C" void SetTextWindowPageArrows_ov002_0216574c(void *window, int hasPageArrows);
extern "C" int SetTextWindowText_0205d5d0(struct TextWindowManager_0205d5d0 *, int, int, int, unsigned char);
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570 *windowManager);
struct TextWindowManager_0205da38;
extern "C" int IsEntryTouchedAgain_0205da38(struct TextWindowManager_0205da38* windowManager, int arg1);
extern "C" int IsTextWindowTouched_0205df38(void *windowManager, int windowId);
extern "C" TimedMessageQueue_020d7aa0_2 *GetTimedMessageQueue_020d7a50();
extern "C" void ClearTimedMessageQueue_020d7aa0(TimedMessageQueue_020d7aa0_2 *queue);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760 *manager, int soundEffectIndex, int handle);
extern "C" int IsMemberDead_ov002_0216364c(void *member);
extern "C" int IsCancelPressed_ov002_02161b48(char *menu, int isTouchCancelAllowed);
extern "C" void ReturnToPreviousMenuWindow_ov002_02156e90(void *menu);

extern "C" char gSoundEffectManager_02108760;

// USA: UpdatePartyListWindow_ov002_02165378
#if defined(jpn)
extern "C" void AppendActionListEntries_ov002_0215ece4(void *menu, char *buffer, int memberIndex, int pageStartIndex, int pageEndIndex);
extern "C" ARM void UpdatePartyListWindow_ov002_02165378(char *menu) {
    int step = *(int *) (menu + 0x1a88);
    if (step == 0) {
        if (!HasSpellAndSkillTableEntries_ov002_0215edc8((unsigned char *) menu)) {
            return;
        }
        *(short *) (menu + 0x1aee) = -1;
        *(short *) (menu + 0x1ac0) = 0;
        BuildMemberActionList_ov002_02157174(menu, *(signed char *) (menu + *(short *) (menu + 0x1ac0) + 0x1b32));
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) (menu + 0xe20), 0, 2);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        OpenPartyListWindow_ov002_0215e900(menu);
        *(short *) (menu + 0x1ac2)         = 0;
        *(short *) (menu + 0x1ac0)         = 0;
        *(unsigned char *) (menu + 0x1ae8) = *(signed char *) (menu + *(short *) (menu + 0x1ac0) + 0x1b32);
        memset(*(void **) (menu + 0x1a98), 0, 0x800);
        AppendActionListEntries_ov002_0215ece4(menu, *(char **) (menu + 0x1a98), *(signed char *) (menu + 0x1ae8), 0, 8);
        int var1 = 0;
        if ((short) ((*(unsigned char *) (menu + 0x2350) + 7) / 8) > 1) {
            var1 = 1;
        }
        char *window = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c *) (menu + 0xe20), 0x12);
        if (window != 0) {
            SetTextWindowPageArrows_ov002_0216574c(window, var1);
        }
        ((int (*)(struct TextWindowManager_0205d5d0*, int, int, int))SetTextWindowText_0205d5d0)((struct TextWindowManager_0205d5d0 *) (menu + 0xe20), 0x12,
                                                             *(int *) (menu + 0x1a98), 1);
        *(int *) (menu + 0x1a88) += 1;
        return;
    }
    if (step != 1) {
        return;
    }
    *(unsigned int *) (menu + 0x22ac) |= 4;
    short previousCursorIndex = *(short *) (menu + 0x1ac0);
    *(short *) (menu + 0x1ac0) =
        GetCursorIndex_0205d794((struct Struct_0205c570 *) (menu + 0xe20));
    *(unsigned char *) (menu + 0x1ae8) = *(signed char *) (menu + *(short *) (menu + 0x1ac0) + 0x1b32);
    if (previousCursorIndex != *(short *) (menu + 0x1ac0)) {
        BuildMemberActionList_ov002_02157174(menu, *(signed char *) (menu + 0x1ae8));
        memset(*(void **) (menu + 0x1a98), 0, 0x800);
        AppendActionListEntries_ov002_0215ece4(menu, *(char **) (menu + 0x1a98), *(signed char *) (menu + 0x1ae8), 0, 8);
        int hasPageArrows = 0;
        if ((short) ((*(unsigned char *) (menu + 0x2350) + 7) / 8) > 1) {
            hasPageArrows = 1;
        }
        char *redrawnWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c *) (menu + 0xe20), 0x12);
        if (redrawnWindow != 0) {
            SetTextWindowPageArrows_ov002_0216574c(redrawnWindow, hasPageArrows);
        }
        ((int (*)(struct TextWindowManager_0205d5d0*, int, int, int))SetTextWindowText_0205d5d0)((struct TextWindowManager_0205d5d0 *) (menu + 0xe20), 0x12,
                                                             *(int *) (menu + 0x1a98), 1);
        return;
    }
    int isConfirmKeyPressed  = g_keyManager.TestKeysPressed(0x601);
    int var7  = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(menu + 0xe20), 0x14);
    int isConfirmed = (isConfirmKeyPressed | var7) ? 1 : 0;
    if (isConfirmed || IsTextWindowTouched_0205df38(menu + 0xe20, 0x12) != 0) {
        if (*(unsigned int *) (menu + 0x22ac) & 2) {
            return;
        }
        ClearTimedMessageQueue_020d7aa0(GetTimedMessageQueue_020d7a50());
        *(unsigned char *) (menu + 0xed8) = *(int *) (menu + 0x1a80);
        *(unsigned int *) (menu + 0x22ac) &= ~4;
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
        *(int *) (menu + 0x1a80) = 0x12;
        *(int *) (menu + 0x1a88) = 0;
        if (IsMemberDead_ov002_0216364c(
                GameState::GetInstance()->GetPartyMemberByIndex(*(signed char *) (menu + 0x1ae8))))
        {
            *(short *) (menu + 0x1af0) = 0x2332;
            *(short *) (menu + 0x1af2) = -1;
            *(int *) (menu + 0x1a80)   = 0x29;
            *(int *) (menu + 0x1a84)   = 0x11;
            return;
        }
        if (*(unsigned char *) (menu + 0x2350) != 0) {
            *(int *) (menu + 0x1a80) = 0x12;
            return;
        }
        *(short *) (menu + 0x1af0) = 0x232e;
        *(short *) (menu + 0x1af2) = -1;
        *(int *) (menu + 0x1a80)   = 0x29;
        *(int *) (menu + 0x1a84)   = 0x11;
        return;
    }
    if (IsCancelPressed_ov002_02161b48(menu, 1)) {
        *(short *) (menu + 0x1ac0)       = -1;
        *(signed char *) (menu + 0x1ae8) = -1;
        ReturnToPreviousMenuWindow_ov002_02156e90(menu);
    }
}
#else
extern "C" ARM void UpdatePartyListWindow_ov002_02165378(char *menu) {
    int step = *(int *) (menu + 0x1bc0);
    if (step == 0) {
        if (!HasSpellAndSkillTableEntries_ov002_0215edc8((unsigned char *) menu)) {
            return;
        }
        *(short *) (menu + 0x1c26) = -1;
        *(short *) (menu + 0x1bf8) = 0;
        BuildMemberActionList_ov002_02157174(menu, *(signed char *) (menu + *(short *) (menu + 0x1bf8) + 0x1c6e));
        SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2 *) (menu + 0x2c8 + 0xc00), 0, 2);
        ConfigureMenuCursors_ov002_02161cf0(menu);
        OpenPartyListWindow_ov002_0215e900(menu);
        *(short *) (menu + 0x1bfa)         = 0;
        *(short *) (menu + 0x1bf8)         = 0;
        *(unsigned char *) (menu + 0x1c20) = *(signed char *) (menu + *(short *) (menu + 0x1bf8) + 0x1c6e);
        memset(*(void **) (menu + 0x1bd0), 0, 0x960);
        AppendActionListEntries_ov002_0215ece4(menu, *(char **) (menu + 0x1bd0), *(signed char *) (menu + 0x1c20), 0, 8);
        int var10 = 0;
        if ((short) ((*(unsigned char *) (menu + 0x2520) + 7) / 8) > 1) {
            var10 = 1;
        }
        char *window = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c *) (menu + 0x2c8 + 0xc00), 0x11);
        if (window != 0) {
            SetTextWindowPageArrows_ov002_0216574c(window, var10);
        }
        SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0 *) (menu + 0x2c8 + 0xc00), 0x11,
                                                             *(int *) (menu + 0x1bd0), 1, 0);
        *(int *) (menu + 0x1bc0) += 1;
        return;
    }
    if (step != 1) {
        return;
    }
    *(unsigned int *) (menu + 0x247c) |= 4;
    short previousCursorIndex = *(short *) (menu + 0x1bf8);
    *(short *) (menu + 0x1bf8) =
        GetCursorIndex_0205d794((struct Struct_0205c570 *) (menu + 0x2c8 + 0xc00));
    *(unsigned char *) (menu + 0x1c20) = *(signed char *) (menu + *(short *) (menu + 0x1bf8) + 0x1c6e);
    if (previousCursorIndex != *(short *) (menu + 0x1bf8)) {
        BuildMemberActionList_ov002_02157174(menu, *(signed char *) (menu + 0x1c20));
        memset(*(void **) (menu + 0x1bd0), 0, 0x960);
        AppendActionListEntries_ov002_0215ece4(menu, *(char **) (menu + 0x1bd0), *(signed char *) (menu + 0x1c20), 0, 8);
        int hasPageArrows = 0;
        if ((short) ((*(unsigned char *) (menu + 0x2520) + 7) / 8) > 1) {
            hasPageArrows = 1;
        }
        char *redrawnWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c *) (menu + 0x2c8 + 0xc00), 0x11);
        if (redrawnWindow != 0) {
            SetTextWindowPageArrows_ov002_0216574c(redrawnWindow, hasPageArrows);
        }
        SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0 *) (menu + 0x2c8 + 0xc00), 0x11,
                                                             *(int *) (menu + 0x1bd0), 1, 0);
        return;
    }
    int isConfirmKeyPressed  = g_keyManager.TestKeysPressed(0x601);
    int var16  = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(menu + 0x2c8 + 0xc00), 0x14);
    int isConfirmed = (isConfirmKeyPressed | var16) ? 1 : 0;
    if (isConfirmed || IsTextWindowTouched_0205df38(menu + 0x2c8 + 0xc00, 0x11) != 0) {
        if (*(unsigned int *) (menu + 0x247c) & 2) {
            return;
        }
        ClearTimedMessageQueue_020d7aa0(GetTimedMessageQueue_020d7a50());
        *(unsigned char *) (menu + 0xf80) = *(int *) (menu + 0x1bb8);
        *(unsigned int *) (menu + 0x247c) &= ~4;
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
        *(int *) (menu + 0x1bb8) = 0x11;
        *(int *) (menu + 0x1bc0) = 0;
        if (IsMemberDead_ov002_0216364c(
                GameState::GetInstance()->GetPartyMemberByIndex(*(signed char *) (menu + 0x1c20))))
        {
            *(short *) (menu + 0x1c28) = 0x2332;
            *(short *) (menu + 0x1c2a) = -1;
            *(int *) (menu + 0x1bb8)   = 0x26;
            *(int *) (menu + 0x1bbc)   = 0x10;
            return;
        }
        if (*(unsigned char *) (menu + 0x2520) != 0) {
            *(int *) (menu + 0x1bb8) = 0x11;
            return;
        }
        *(short *) (menu + 0x1c28) = 0x232e;
        *(short *) (menu + 0x1c2a) = -1;
        *(int *) (menu + 0x1bb8)   = 0x26;
        *(int *) (menu + 0x1bbc)   = 0x10;
        return;
    }
    if (IsCancelPressed_ov002_02161b48(menu, 1)) {
        *(short *) (menu + 0x1bf8)       = -1;
        *(signed char *) (menu + 0x1c20) = -1;
        ReturnToPreviousMenuWindow_ov002_02156e90(menu);
    }
}
#endif
