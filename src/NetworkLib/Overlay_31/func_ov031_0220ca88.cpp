#include <globaldefs.h>

unsigned int DisableIRQInterrupts(void);
unsigned int SetIRQInterruptState(int mask);

extern void* gAccessPointConnection_ov031_0224e53c;

// USA: ReleaseAccessPointConnection_ov031_0220ca88
extern "C" ARM int ReleaseAccessPointConnection_ov031_0220ca88(void) {
	unsigned int priorState = DisableIRQInterrupts();
	void* connection = gAccessPointConnection_ov031_0224e53c;
	if (connection == 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	int state = *(int*)((char*)connection + 0x2260);
	if (state != 1) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	gAccessPointConnection_ov031_0224e53c = 0;
	SetIRQInterruptState(priorState);
	return 0;
}
