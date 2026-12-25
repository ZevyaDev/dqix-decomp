#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov000_0217d324_7538 = 0x1faa, Enum_ov000_0217d324_7531 = 0x1fa3, Enum_ov000_0217d324_7528 = 0x1fa0, Enum_ov000_0217d324_7520 = 0x1f98 };
#else
enum { Enum_ov000_0217d324_7538 = 0x1d72, Enum_ov000_0217d324_7531 = 0x1d6b, Enum_ov000_0217d324_7528 = 0x1d68, Enum_ov000_0217d324_7520 = 0x1d60 };
#endif

struct Struct_0205c570;
struct SoundEffectManager_02108760;
struct TextWindowManager_0205d6a0;
struct Struct_ov000_021735d0_3;
struct Struct_ov000_021735d0_2;

extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);
extern "C" struct Struct_ov000_021735d0_2* GetSelectedMemberPanel_ov000_0217f8c0(struct Struct_ov000_021735d0_3* battleUI);
extern "C" int IsBattleMenuCancelPressed_ov000_0217c5f4(void* battleUI);
extern "C" int IsBattleMenuConfirmPressed_ov000_0217c594(void* battleUI, int delay);
extern "C" void OpenPanelMenu_ov000_02176634(void* battleUI, struct Struct_ov000_021735d0_2* panel, int windowId, int panelCount, int enemyTargetCount);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(void* battleUI, int panelCount, int enemyTargetCount);
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: func_ov000_0217d324
extern "C" ARM void func_ov000_0217d324(char* arg0, int arg1, int arg2) {
    *(unsigned short*)(arg0 + Enum_ov000_0217d324_7538) |= 0x100;
    int var0 = GetCursorIndex_0205d794((struct Struct_0205c570*)(arg0 + 0x188));
    if (var0 < 0) {
        var0 = 0;
    }
    *(signed char*)(arg0 + Enum_ov000_0217d324_7531) = var0;
    if (IsBattleMenuConfirmPressed_ov000_0217c594(arg0, 0) != 0) {
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        *(signed char*)(arg0 + Enum_ov000_0217d324_7528) = *(signed char*)(arg0 + Enum_ov000_0217d324_7528) + 1;
        *(unsigned char*)(arg0 + *(signed char*)(arg0 + Enum_ov000_0217d324_7528) + Enum_ov000_0217d324_7520) = 4;
        struct Struct_ov000_021735d0_2* var1 = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)arg0);
        OpenPanelMenu_ov000_02176634(arg0, var1, 4, arg1, arg2);
    } else if (IsBattleMenuCancelPressed_ov000_0217c5f4(arg0) != 0) {
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)(arg0 + 0x188), 0);
        *(unsigned char*)(arg0 + *(signed char*)(arg0 + Enum_ov000_0217d324_7528) + Enum_ov000_0217d324_7520) = 0;
        *(signed char*)(arg0 + Enum_ov000_0217d324_7528) = *(signed char*)(arg0 + Enum_ov000_0217d324_7528) - 1;
        *(signed char*)(arg0 + Enum_ov000_0217d324_7531) = -1;
        ConfigureBattleMenuCursors_ov000_0217c638(arg0, arg1, arg2);
    }
}
