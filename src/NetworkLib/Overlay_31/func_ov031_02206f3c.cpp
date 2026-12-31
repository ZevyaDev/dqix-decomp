#include <globaldefs.h>

extern int GetProcessorMode();
extern void SleepCurrentContext(unsigned int milliseconds);

extern int gLocalIPAddress_ov031_0224c9d0;
extern int data_ov031_0224e1c8;
extern int gRequestedIPAddress_ov031_0224e1c4;

// USA: PollLocalIPAddress_ov031_02206f3c
extern "C" ARM int PollLocalIPAddress_ov031_02206f3c(void) {
	int localIPAddress = gLocalIPAddress_ov031_0224c9d0;
	if (localIPAddress == 0) {
		if ((data_ov031_0224e1c8 & 3) == 1) {
			if (GetProcessorMode() != 0x12) {
				SleepCurrentContext(10);
			}
		}
	} else {
		if (gRequestedIPAddress_ov031_0224e1c4 == 0) {
			gRequestedIPAddress_ov031_0224e1c4 = localIPAddress;
		}
	}
	return gLocalIPAddress_ov031_0224c9d0;
}
