#include <globaldefs.h>

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void SetZoneBMDJEntryVisible_020ae694(int isVisible, int bmdjId, unsigned short entryId);
extern "C" void SetAndSendEventFlag_020ae4ec(int eventFlagIndex, int isSet);

// USA: SetGortressGeneratorEffectHidden_020ae990
extern "C" ARM void SetGortressGeneratorEffectHidden_020ae990(int isHidden) {
    if (*(unsigned short*)GetZone3D_02012fe4() != 0x1647) return;
    if (isHidden == 0) {
        SetZoneBMDJEntryVisible_020ae694(1, 0, 4);
    } else {
        SetZoneBMDJEntryVisible_020ae694(0, 0, 4);
    }
    SetAndSendEventFlag_020ae4ec(0x2e, isHidden != 0);
}
