#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov023_021d8bb4 {
    virtual int inline_ov023_021d8bb4();
    char unknown_4_[0x11a - 4];
    unsigned char state_11a_;
    unsigned char setupState_11b_;
};

typedef int (Struct_ov023_021d8bb4::*Type_ov023_021d8bb4)();

struct Struct_ov023_021fd510 {
    unsigned int stateMethodWords_0_[8];
};

extern "C" void UpdateTextWindowManager_0205d0e0(void* windowManager, int ticks);
extern Struct_ov023_021fd510 gInitialResultPanelStateMethods_ov023_021fd510;
extern Type_ov023_021d8bb4 gNullMemberFunctionPointer_020e6d5c;

// USA: UpdateResultPanel_ov023_021d8bb4
extern "C" ARM int UpdateResultPanel_ov023_021d8bb4(Struct_ov023_021d8bb4* resultPanel) {
    int ticks = GameState::GetInstance()->GetTickCount();
    if (!ticks) ticks = 1;
    if (resultPanel->setupState_11b_ == 0xff) {
        UpdateTextWindowManager_0205d0e0((char*)resultPanel + 0x20, ticks);
    }
    Struct_ov023_021fd510 stateMethodTable = gInitialResultPanelStateMethods_ov023_021fd510;
    *(Type_ov023_021d8bb4*)&stateMethodTable.stateMethodWords_0_[6] = gNullMemberFunctionPointer_020e6d5c;
    Type_ov023_021d8bb4* stateMethods = (Type_ov023_021d8bb4*)&stateMethodTable;
    if (stateMethods[resultPanel->state_11a_] == 0) return 0;
    (resultPanel->*stateMethods[resultPanel->state_11a_])();
    return 0;
}
