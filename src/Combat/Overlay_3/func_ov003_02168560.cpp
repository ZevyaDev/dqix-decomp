#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02168560_228 = 0xe0 };
#else
enum { Enum_ov003_02168560_228 = 0xe4 };
#endif

struct TextWindowManager_0205d1e0;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(struct TextWindowManager_0205d1e0* windowManager);
struct TextWindowManager_0205d228;
extern "C" void DrawTextWindows_0205d228(struct TextWindowManager_0205d228* windowManager);
struct TextWindowManager_0205d274;
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(struct TextWindowManager_0205d274* windowManager);
extern "C" void FillBGUnderTextWindows_0205da88(void* windowManager, int fillBGIndex, int windowBGIndex, int screenEntry);
extern "C" void DrawBankCursorSprite_ov003_0216acf0(char* bank);
extern "C" void DrawBankConfirmCancelButtons_ov003_0216a880(char* bank);

// USA: DrawBank_ov003_02168560
extern "C" ARM void DrawBank_ov003_02168560(char* bank) {
    ClearTextWindowManagerBGScreenData_0205d1e0((struct TextWindowManager_0205d1e0*)(bank + Enum_ov003_02168560_228));
    DrawTextWindows_0205d228((struct TextWindowManager_0205d228*)(bank + Enum_ov003_02168560_228));
    FillBGUnderTextWindows_0205da88(bank + Enum_ov003_02168560_228, 1, 2, 1);
    FlushTextWindowManagerBGScreenData_0205d274((struct TextWindowManager_0205d274*)(bank + Enum_ov003_02168560_228));
    DrawBankCursorSprite_ov003_0216acf0(bank);
    DrawBankConfirmCancelButtons_ov003_0216a880(bank);
}
