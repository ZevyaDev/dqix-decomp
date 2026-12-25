#include <globaldefs.h>

extern "C" void SendEmptyWirelessFrame_ov031_0220efd0(void);
extern "C" int RestartOrCancelEmptyFrameAlarm_ov031_0220dab4(void);

// USA: func_ov031_0220db28
extern "C" ARM int func_ov031_0220db28(void) {
    SendEmptyWirelessFrame_ov031_0220efd0();
    return RestartOrCancelEmptyFrameAlarm_ov031_0220dab4();
}
