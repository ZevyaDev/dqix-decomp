#include <globaldefs.h>

struct LocalWireless_0202b2f0 {
    char unknown_0_[0xfc0];
    int unknown_fc0_;
    char unknown_fc4_[0x1038 - 0xfc4];
    signed char protagonistObjectIndexByConsole_1038_[16];
};

extern "C" int IsLocalWirelessGuest_0202c540(struct LocalWireless_0202b2f0* wireless, int arg1);
extern "C" signed char FindConsoleByProtagonistObjectIndex_0202bcbc(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);

// USA: ClearLocalWirelessPlayerDisconnectAnnounced_0202c718
extern "C" ARM void ClearLocalWirelessPlayerDisconnectAnnounced_0202c718(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex) {
    if (IsLocalWirelessGuest_0202c540(wireless, protagonistObjectIndex)) return;
    {
        int console = FindConsoleByProtagonistObjectIndex_0202bcbc(wireless, protagonistObjectIndex);
        *((unsigned char*)wireless + 0x1010) &= ~(1 << console);
    }
}
