#include <globaldefs.h>

extern unsigned char* gSettingsTransfer_ov031_02290d20;

// USA: PollSettingsTransferState_ov031_0223ab18
extern "C" ARM void PollSettingsTransferState_ov031_0223ab18(unsigned char* outTransferState, unsigned char* outHasChanged) {
    *outTransferState = gSettingsTransfer_ov031_02290d20[0xa90];
    if (gSettingsTransfer_ov031_02290d20[0xa90] != gSettingsTransfer_ov031_02290d20[0xa91]) {
        *outHasChanged = 1;
    } else {
        *outHasChanged = 0;
    }
    gSettingsTransfer_ov031_02290d20[0xa91] = gSettingsTransfer_ov031_02290d20[0xa90];
}
