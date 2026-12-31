#include <globaldefs.h>

struct LocalWireless_0202b2f0 {
    char unknown_0_[0xfc0];
    int unknown_fc0_;
    char unknown_fc4_[0x1038 - 0xfc4];
    signed char protagonistObjectIndexByConsole_1038_[16];
};

extern "C" signed char FindConsoleByProtagonistObjectIndex_0202bcbc(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);

// USA: IsLocalWirelessPlayerDisconnectAnnounced_0202c758
extern "C" ARM int IsLocalWirelessPlayerDisconnectAnnounced_0202c758(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex) {
    int console = FindConsoleByProtagonistObjectIndex_0202bcbc(wireless, protagonistObjectIndex);
    return *((unsigned char*)wireless + 0x1010) & (1 << console);
}
