#include <globaldefs.h>

extern "C" unsigned short* GetZone3D_02012fe4(void);
extern "C" void SetZoneBMDJEntryVisible_020ae694(int, int, unsigned short);
extern "C" void SetAndSendEventFlag_020ae4ec(int eventFlagIndex, int isSet);

// USA: SetQuarantombWandLightVisible_020aee04
extern "C" ARM void SetQuarantombWandLightVisible_020aee04(int isBlue, int isVisible) {
    if (*GetZone3D_02012fe4() != 0x1cea) return;
    if (isBlue == 1) {
        int entryId = 0x4e;
        for (; entryId <= 0x58; entryId++) {
            SetZoneBMDJEntryVisible_020ae694((unsigned char)isVisible, 0, entryId);
        }
        SetAndSendEventFlag_020ae4ec(0x47, isVisible != 0);
    } else if (isBlue == 0) {
        int entryId = 0x37;
        for (; entryId <= 0x4b; entryId++) {
            SetZoneBMDJEntryVisible_020ae694((unsigned char)isVisible, 0, entryId);
        }
        SetAndSendEventFlag_020ae4ec(0x48, isVisible != 0);
    }
}
