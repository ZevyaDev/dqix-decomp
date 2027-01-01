#include <globaldefs.h>

unsigned int DisableIRQInterrupts(void);
unsigned int SetIRQInterruptState(int mask);

struct Struct_ov031_0224e540_3 {
	int unknown_0_[10]; /* 0x0-0x24 */
	int pReceiveCallback_28_;
};
extern Struct_ov031_0224e540_3 gIsWirelessSendInitialized_ov031_0224e540;

// USA: SetFrameReceiveCallback_ov031_0220f0e4
extern "C" ARM void SetFrameReceiveCallback_ov031_0220f0e4(int receiveCallback) {
	unsigned int priorState = DisableIRQInterrupts();
	gIsWirelessSendInitialized_ov031_0224e540.pReceiveCallback_28_ = receiveCallback;
	SetIRQInterruptState(priorState);
}
