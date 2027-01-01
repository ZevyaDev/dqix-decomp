#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Timing.h"

extern "C" ARM void func_ov031_0220ef5c(void);
extern "C" ARM void InitAccessPointOptionFlags_ov031_0220d8d4(void);
extern void* gAccessPointConnection_ov031_0224e53c;

// USA: InitAccessPointConnection_ov031_0220c970
extern "C" ARM int InitAccessPointConnection_ov031_0220c970(unsigned int connectionBuffer, unsigned int bufferSize) {
	int priorState = DisableIRQInterrupts();
	if (gAccessPointConnection_ov031_0224e53c != 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	if (connectionBuffer == 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	if (connectionBuffer & 0x1f) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	if (bufferSize < 0x2300) {
		SetIRQInterruptState(priorState);
		return 6;
	}
	gAccessPointConnection_ov031_0224e53c = (void*)connectionBuffer;
	*(unsigned int*)((char*)connectionBuffer + 0x2000 + 0x260) = 1;
	*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x80) = 0;
	*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x68) = 0;
	*(unsigned char*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x26a) = 0;
	*(unsigned char*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x26b) = 0;
	*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x82) = 0;
	*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0xf8) = 0;
	InitAccessPointOptionFlags_ov031_0220d8d4();
	func_ov031_0220ef5c();
	if (!Is64BitTimerInitialized()) Initialize64BitTimer();
	if (!IsAlarmListInitialized()) InitializeActiveAlarmList();
	ZeroInitializeAlarm((Alarm*)((char*)gAccessPointConnection_ov031_0224e53c + 0x22cc));
	SetIRQInterruptState(priorState);
	return 0;
}
