#include <globaldefs.h>
#include "Input/Input.h"
#if defined(jpn)
#include "std_library_functions.h"
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(void*);
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(void*);
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(void*);
#define KINDS_OFFSET 0x1f98
#else
#define KINDS_OFFSET 0x1d60
#endif

struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);

struct Struct_ov000_0217c908;
extern "C" int func_ov000_0217f910(struct Struct_ov000_0217c908* arg0);
extern "C" int func_ov000_0217f3e4(struct Struct_ov000_0217c908* arg0);
extern "C" void func_ov000_0217cb5c(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217ce24(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217d324(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217d438(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217d674(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void UpdateBattleWeaponTypeMenu_ov000_0217d87c(struct Struct_ov000_0217c908* battleUI, int panelCount, int enemyTargetCount);
extern "C" void func_ov000_0217db4c(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217dcf0(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217de64(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217df08(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217e46c(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217e558(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217e870(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void func_ov000_0217eb28(struct Struct_ov000_0217c908* arg0, int arg1, int arg2);
extern "C" void UpdateBattleMenuWindowText_ov000_02177038(struct Struct_ov000_0217c908* battleUI, int panel, int windowId, int panelCount, int enemyTargetCount);

struct Struct_ov000_0217c908 {
    char unknown_0_[0x118];
    int unknown_118_;
    char unknown_11c_[0x188 - 0x11c];
    char unknown_188_[KINDS_OFFSET - 0x188];
    signed char unknown_1d60_[8];
    signed char windowStackTop_1d68_;
#if defined(jpn)
    char unknown_1fa1_[0x1faa - 0x1fa1];
    unsigned short unknown_1faa_;
#endif
};

// USA: func_ov000_0217c908
extern "C" ARM void func_ov000_0217c908(struct Struct_ov000_0217c908* arg0, int arg1, int arg2) {
    if (func_ov000_0217f910(arg0) == 0) {
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)arg0->unknown_188_, 1);
        return;
    }
    switch (arg0->unknown_1d60_[arg0->windowStackTop_1d68_]) {
    case 1:
        func_ov000_0217cb5c(arg0, arg1, arg2);
        break;
    case 2:
        func_ov000_0217ce24(arg0, arg1, arg2);
        break;
    case 3:
        func_ov000_0217d324(arg0, arg1, arg2);
        break;
    case 4:
        func_ov000_0217d438(arg0, arg1, arg2);
        break;
    case 5:
        func_ov000_0217d674(arg0, arg1, arg2);
        break;
    case 6:
        UpdateBattleWeaponTypeMenu_ov000_0217d87c(arg0, arg1, arg2);
        break;
    case 7:
        func_ov000_0217db4c(arg0, arg1, arg2);
        break;
    case 8:
        func_ov000_0217dcf0(arg0, arg1, arg2);
        break;
    case 9:
        func_ov000_0217de64(arg0, arg1, arg2);
        break;
    case 10:
        func_ov000_0217df08(arg0, arg1, arg2);
        break;
    case 11:
        func_ov000_0217e46c(arg0, arg1, arg2);
        break;
    case 23:
        func_ov000_0217e558(arg0, arg1, arg2);
        break;
    case 25:
        func_ov000_0217e870(arg0, arg1, arg2);
        break;
    case 12:
    case 32:
#if defined(jpn)
    case 31:
#endif
    case 41:
    case 42:
    case 43:
        func_ov000_0217eb28(arg0, arg1, arg2);
        break;
    }
    if (func_ov000_0217f3e4(arg0) != 0) {
        arg0->unknown_118_ = 1;
    }
    UpdateBattleMenuWindowText_ov000_02177038(arg0, 0, arg0->unknown_1d60_[arg0->windowStackTop_1d68_], arg1, arg2);
#if defined(jpn)
    if (g_keyManager.TestKeysPressed(0x2000) && arg0->unknown_1d60_[arg0->windowStackTop_1d68_] != 1) {
        memset(arg0->unknown_1d60_, 0, 8);
        arg0->windowStackTop_1d68_ = 0;
        arg0->unknown_1d60_[arg0->windowStackTop_1d68_] = 1;
        ClearTextWindowManagerBGScreenData_0205d1e0(arg0->unknown_188_);
        FlushTextWindowManagerBGScreenData_0205d274(arg0->unknown_188_);
        CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(arg0->unknown_188_);
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)arg0->unknown_188_, 1);
        arg0->unknown_1faa_ |= 2;
    }
#endif
}
