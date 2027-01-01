#if defined(jpn)
enum { Enum_ov017_021bb1a4_255 = 0xfb, Enum_ov017_021bb1a4_256 = 0xfc, Enum_ov017_021bb1a4_288 = 0x11c };
#else
enum { Enum_ov017_021bb1a4_255 = 0xff, Enum_ov017_021bb1a4_256 = 0x100, Enum_ov017_021bb1a4_288 = 0x120 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_020a1e54 func_020a3bcc
#endif

class Struct_ov017_021bb1a4 {
public:
    char unknown_0_[0xa];
    unsigned short state_a_;
    char unknown_c_[Enum_ov017_021bb1a4_255 - 0xc];
    unsigned char isEventEnded_ff_;
    char unknown_100_[Enum_ov017_021bb1a4_288 - Enum_ov017_021bb1a4_256];
    void* pQuestDisplay_120_;
};

typedef unsigned short (Struct_ov017_021bb1a4::*Type_02000c9c_19)(int);

extern Type_02000c9c_19 gEventTaskStateMethods_ov017_021d7ccc[20];
extern unsigned int gIsEventTaskStateMethodsInitialized_ov017_021d845c;
extern Type_02000c9c_19 gNullMemberFunctionPointer_020e6d5c;

extern "C" void UpdateQuestDisplay_0208bb78(void* display, unsigned int ticks);
extern "C" int func_020a1e54(int isPreviousReloaded);
extern "C" void LoadFileTables_020a0c0c(void);

// USA: UpdateEventTask_ov017_021bb1a4
extern "C" ARM void UpdateEventTask_ov017_021bb1a4(Struct_ov017_021bb1a4* eventTask, int queue) {
    if (!(gIsEventTaskStateMethodsInitialized_ov017_021d845c & 1)) {
        gEventTaskStateMethods_ov017_021d7ccc[19] = gNullMemberFunctionPointer_020e6d5c;
        gIsEventTaskStateMethodsInitialized_ov017_021d845c |= 1;
    }

    if (eventTask->pQuestDisplay_120_ != 0) {
        UpdateQuestDisplay_0208bb78(eventTask->pQuestDisplay_120_, GameState::GetInstance()->GetTickCount());
    }

    if (gEventTaskStateMethods_ov017_021d7ccc[eventTask->state_a_] != 0) {
        eventTask->state_a_ = (eventTask->*gEventTaskStateMethods_ov017_021d7ccc[eventTask->state_a_])(queue);
    }

    if (eventTask->isEventEnded_ff_ != 0) {
        if (TestFlags00(GetGameResources(), 0x1000) == 0) {
            func_020a1e54(1);
            LoadFileTables_020a0c0c();
        }
    }
}
