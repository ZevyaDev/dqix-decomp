#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0224e540_5 { char unknown_0_[0x24]; int sendResultCode_24_; };
extern struct Struct_ov031_0224e540_5 gIsWirelessSendInitialized_ov031_0224e540;
extern struct BlockedContextList gWirelessSendWaitList_ov031_0224e544;
extern "C" void RestartOrCancelEmptyFrameAlarm_ov031_0220dab4(void);

struct Struct_ov031_0220f28c { unsigned short commandId_0_; unsigned short result_2_; };

// USA: func_ov031_0220f28c
extern "C" ARM void func_ov031_0220f28c(struct Struct_ov031_0220f28c* arg0) {
	if (arg0->commandId_0_ != 0x12) return;
	gIsWirelessSendInitialized_ov031_0224e540.sendResultCode_24_ = arg0->result_2_;
	if (arg0->result_2_ == 0) {
		RestartOrCancelEmptyFrameAlarm_ov031_0220dab4();
	}
	UnblockContexts(&gWirelessSendWaitList_ov031_0224e544);
}
