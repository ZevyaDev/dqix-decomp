#include <globaldefs.h>

extern void* gFieldMenu_ov017_021d83ac;
extern "C" void SetItemTransferRequestState_ov002_0216bfd4(void* menu, int requestState);

// USA: SetFieldMenuItemTransferRequestState_ov017_021a5a28
extern "C" ARM void SetFieldMenuItemTransferRequestState_ov017_021a5a28(void* fieldMenuTask, int requestState) {
    if (gFieldMenu_ov017_021d83ac == NULL) {
        return;
    }
    SetItemTransferRequestState_ov002_0216bfd4(gFieldMenu_ov017_021d83ac, requestState);
}
