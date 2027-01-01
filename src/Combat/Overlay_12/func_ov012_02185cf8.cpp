#include "Combat/TryApplyElemFields.h"
#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>

#include "std_library_functions.h"
#include "Input/Input.h"

struct TextWindowManager_0205d5d0;
struct Struct_ov012_02185cf8
{
    char unknown_0_[LOW_REGION(0x90, 0xac)];
    char windowManager_ac_[LOW_REGION(0x1340, 0x1370) - LOW_REGION(0x90, 0xac)];
    unsigned char unknown_1370_;
    unsigned char activeWindowId_1371_;
    char unknown_1372_[2];
    char* pTextBuffer_1374_;
    char unknown_1378_[LOW_REGION(0x1360, 0x1398) - LOW_REGION(0x1348, 0x1378)];
    int cursorChange_1398_;
};

struct Struct_ov012_02185cf8_2
{
    char unknown_0_[0x30];
    int touchedIndex_30_;
};

typedef void (Struct_ov012_02185cf8::*Type_ov012_02185cf8)(char* text, int hidden);

struct Struct_ov012_0218b108
{
    Type_ov012_02185cf8 textBuilders_0_[16];
};

extern "C" const Struct_ov012_0218b108 gProfileWindowTextMethods_ov012_0218b108;
extern "C" Type_ov012_02185cf8 gNullMemberFunctionPointer_020e6d5c;

static inline Struct_ov012_02185cf8_2* inline_ov012_02185cf8(char* arg0)
{
    return (Struct_ov012_02185cf8_2*)(arg0 + 4);
}

static inline char* inline_ov012_02185cf8_2(Struct_ov012_02185cf8* arg0)
{
    return (char*)arg0 + LOW_REGION(0x90, 0xac);
}

// USA: RefreshProfileWindowText_ov012_02185cf8
extern "C" ARM void RefreshProfileWindowText_ov012_02185cf8(Struct_ov012_02185cf8* profileMenu)
{
    if (profileMenu->cursorChange_1398_ == 0)
        return;

    int hasFrame = 0;
    if (profileMenu->cursorChange_1398_ == 2)
    {
        if (g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0 &&
            inline_ov012_02185cf8(inline_ov012_02185cf8_2(profileMenu))->touchedIndex_30_ < 0)
            return;
        hasFrame = 1;
    }
    memset(profileMenu->pTextBuffer_1374_, 0, LOW_REGION(0x800, 0x960));
    Struct_ov012_0218b108 builderTable = gProfileWindowTextMethods_ov012_0218b108;
    Type_ov012_02185cf8 nullBuilder = gNullMemberFunctionPointer_020e6d5c;
    builderTable.textBuilders_0_[0] = nullBuilder;
    builderTable.textBuilders_0_[15] = nullBuilder;
    if (builderTable.textBuilders_0_[profileMenu->activeWindowId_1371_] != 0)
        (profileMenu->*builderTable.textBuilders_0_[profileMenu->activeWindowId_1371_])(profileMenu->pTextBuffer_1374_, hasFrame);
#if defined(jpn)
    SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)profileMenu->windowManager_ac_, profileMenu->activeWindowId_1371_, (int)profileMenu->pTextBuffer_1374_, 0);
#else
    SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)profileMenu->windowManager_ac_, profileMenu->activeWindowId_1371_, (int)profileMenu->pTextBuffer_1374_, 0, 0);
#endif
}
