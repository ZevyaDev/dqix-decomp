#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Input/Input.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_0205c570;
struct SoundEffectManager_02108760;

extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570 *windowManager);
extern "C" int IsCancelPressed_ov002_02161b48(char *menu, int isTouchCancelAllowed);
struct TextWindowManager_0205da38;
extern "C" int IsEntryTouchedAgain_0205da38(struct TextWindowManager_0205da38* windowManager, int arg1);
extern "C" void *func_02053c6c(unsigned char *gameObject);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760 *manager, int soundEffectIndex, int handle);
extern "C" void LoadColorPreviewPalette_ov002_0215af64(char *menu);
extern "C" void ConfigureMenuCursors_ov002_02161cf0(char *menu);
extern "C" void OpenColorWindows_ov002_02160068(char *menu);
extern "C" void RebuildMenuWindowText_ov002_0215b9a4(char *menu, unsigned char windowId, int hasCursorMark);
extern "C" void QueuePartyMemberModelLoad_ov017_0218f5a4(void *gameResources, int memberIndex, int isForced, int useAlternateAnimationPackage, int isFullReload);
extern "C" void func_ov002_02161a8c();
extern "C" void LoadPartyMemberColors_020dc7e8(int destination, int partyMemberIndex);
extern "C" int *func_0202ae18();
extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" void func_ov017_021d0dbc();
extern "C" void ReturnToPreviousMenuWindow_ov002_02156e90(char *menu);
struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c*, int, int);

extern SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: func_ov002_0216806c
#if defined(jpn)
extern "C" ARM void func_ov002_0216806c(char *arg0) {
    int var0 = *(int *) (arg0 + 0x1a88);
    if (var0 == 0) {
        ConfigureMenuCursors_ov002_02161cf0(arg0);
        OpenColorWindows_ov002_02160068(arg0);
        ConfigureMenuCursors_ov002_02161cf0(arg0);
        LoadColorPreviewPalette_ov002_0215af64(arg0);
        (*(int *) (arg0 + 0x1a88))++;
    } else if (var0 == 1) {
        short var1                  = *(short *) (arg0 + 0x1ace);
        *(short *) (arg0 + 0x1ace) = GetCursorIndex_0205d794((struct Struct_0205c570 *) (arg0 + 0xe20));
        if (var1 != *(short *) (arg0 + 0x1ace)) {
            LoadColorPreviewPalette_ov002_0215af64(arg0);
            RebuildMenuWindowText_ov002_0215b9a4(arg0, 0x1e, 0);
        }
        int var2  = g_keyManager.TestKeysPressed(0x601);
        int var3  = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(arg0 + 0xe20), 0x14);
        int var4 = (var2 | var3) ? 1 : 0;
        if (var4) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            int var5             = *(signed char *) (arg0 + 0x1ae8);
            GameObject *var6 = GameState::GetInstance()->GetPartyMemberByIndex(var5);
            if (var6 == 0) return;
            unsigned char *var7 = (unsigned char *) func_02053c6c((unsigned char *) var6);
            if (var7[0x56a] != *(short *) (arg0 + 0x1ace) && *(short *) (var7 + 0x488) < 0) {
                var6->obj3D_.unknown_2_ = -1;
                QueuePartyMemberModelLoad_ov017_0218f5a4(GetGameResources(), var5, 0, 0, 0);
            }
            var7[0x56a] = *(short *) (arg0 + 0x1ace);
            func_ov002_02161a8c();
            LoadPartyMemberColors_020dc7e8(1, -1);
            LoadPartyMemberColors_020dc7e8(8, -1);
            LoadPartyMemberColors_020dc7e8(6, -1);
            LoadPartyMemberColors_020dc7e8(7, -1);
            int *var8 = func_0202ae18();
            if (var8 != 0 && IsLocalWirelessOn_0202b7d8(var8)) {
                func_ov017_021d0dbc();
            }
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xe20), 0x19, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xe20), 0x1b, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xe20), 0x1c, 0);
        } else if (IsCancelPressed_ov002_02161b48(arg0, 1)) {
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xe20), 0x19, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xe20), 0x1b, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xe20), 0x1c, 0);
        }
    }
}
#else
extern "C" ARM void func_ov002_0216806c(char *arg0) {
    int var9 = *(int *) (arg0 + 0x1bc0);
    if (var9 == 0) {
        ConfigureMenuCursors_ov002_02161cf0(arg0);
        OpenColorWindows_ov002_02160068(arg0);
        ConfigureMenuCursors_ov002_02161cf0(arg0);
        LoadColorPreviewPalette_ov002_0215af64(arg0);
        (*(int *) (arg0 + 0x1bc0))++;
    } else if (var9 == 1) {
        short var10                  = *(short *) (arg0 + 0x1c06);
        *(short *) (arg0 + 0x1c06) = GetCursorIndex_0205d794((struct Struct_0205c570 *) (arg0 + 0xec8));
        if (var10 != *(short *) (arg0 + 0x1c06)) {
            LoadColorPreviewPalette_ov002_0215af64(arg0);
            RebuildMenuWindowText_ov002_0215b9a4(arg0, 0x1d, 0);
        }
        int var11  = g_keyManager.TestKeysPressed(0x601);
        int var12  = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(arg0 + 0xec8), 0x14);
        int var13 = (var11 | var12) ? 1 : 0;
        if (var13) {
            PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
            int var14             = *(signed char *) (arg0 + 0x1c20);
            GameObject *var15 = GameState::GetInstance()->GetPartyMemberByIndex(var14);
            if (var15 == 0) return;
            unsigned char *var16 = (unsigned char *) func_02053c6c((unsigned char *) var15);
            if (var16[0x56a] != *(short *) (arg0 + 0x1c06) && *(short *) (var16 + 0x488) < 0) {
                var15->obj3D_.unknown_2_ = -1;
                QueuePartyMemberModelLoad_ov017_0218f5a4(GetGameResources(), var14, 0, 0, 0);
            }
            var16[0x56a] = *(short *) (arg0 + 0x1c06);
            func_ov002_02161a8c();
            LoadPartyMemberColors_020dc7e8(1, -1);
            LoadPartyMemberColors_020dc7e8(8, -1);
            LoadPartyMemberColors_020dc7e8(6, -1);
            LoadPartyMemberColors_020dc7e8(7, -1);
            int *var17 = func_0202ae18();
            if (var17 != 0 && IsLocalWirelessOn_0202b7d8(var17)) {
                func_ov017_021d0dbc();
            }
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xec8), 0x18, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xec8), 0x1a, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xec8), 0x1b, 0);
        } else if (IsCancelPressed_ov002_02161b48(arg0, 1)) {
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            ReturnToPreviousMenuWindow_ov002_02156e90(arg0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xec8), 0x18, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xec8), 0x1a, 0);
            SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(arg0 + 0xec8), 0x1b, 0);
        }
    }
}
#endif
