#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020a1e54 func_020a3bcc
#endif

struct Queue_02038598_5;
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
extern "C" void func_ov002_021556fc(int arg0);
extern "C" void func_020a1e54(int isPreviousReloaded);
extern "C" void PopSubOverlay_020a1f4c(int isPreviousReloaded);
extern "C" void func_ov017_021a55b0(void* arg0);

extern int gFieldMenu_ov017_021d83ac;

// USA: EndFieldMenuTask_ov017_021a5974
extern "C" ARM void EndFieldMenuTask_ov017_021a5974(char* fieldMenuTask) {
#if defined(jpn)
 enum {Enum_ov017_021a5974_14076=0x34ec};
#else
 enum {Enum_ov017_021a5974_14076=0x36fc};
#endif
    int menu = gFieldMenu_ov017_021d83ac;
    if (menu != 0) {
        func_ov002_021556fc(menu);
        gFieldMenu_ov017_021d83ac = 0;
    }
    int resources = (int)GetGameResources();
    struct Queue_02038598_5* queue = *(struct Queue_02038598_5**)(resources + Enum_ov017_021a5974_14076);
    if (queue != NULL
        && (IsTypeInQueue_02046b60(queue, 0x2) || IsTypeInQueue_02046b60(queue, 0x2f) || IsTypeInQueue_02046b60(queue, 0x2d)))
    {
        func_020a1e54(0);
        PopSubOverlay_020a1f4c(0);
    } else {
        func_020a1e54(1);
        PopSubOverlay_020a1f4c(1);
    }
    func_ov017_021a55b0(fieldMenuTask);
    fieldMenuTask[0x1] = 1;
}
