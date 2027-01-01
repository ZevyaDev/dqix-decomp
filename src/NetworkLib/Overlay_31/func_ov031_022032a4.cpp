#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/ProcessorContext.h"

extern "C" int GenerateIPStackRandomNumber_ov031_02203120(void*);
extern "C" int SendTCPControlSegment_ov031_02201f10(int, int, int);
unsigned long long GetCurrentTimestamp(void);

struct Struct_ov031_0224c980_7 {
	char unknown_0_[0x50];
	int localIPAddress_50_;
};
extern Struct_ov031_0224c980_7 gIPStack_ov031_0224c980;

struct Struct_ov031_022032a4 {
	char unknown_0_[0x4];
	int waitKind_4_;
	char unknown_8_[0x8 - 0x4 - 0x4];
	unsigned char state_8_;
	char unknown_9_[0x10 - 0x8 - 0x1];
	unsigned int waitStartTime_10_;
	char unknown_14_[0x28 - 0x10 - 0x4];
	int sendSequence_28_;
};

// USA: EstablishTCPConnection_ov031_022032a4
extern "C" ARM int EstablishTCPConnection_ov031_022032a4(Struct_ov031_022032a4* connection) {
	unsigned int attemptCount;
	int initialSequence = GenerateIPStackRandomNumber_ov031_02203120(connection);
	int stateAndFlags = 2;
	attemptCount = 0;
	do {
		connection->sendSequence_28_ = initialSequence;
		connection->state_8_ = (unsigned char)stateAndFlags;
		connection->waitStartTime_10_ = (unsigned int)(GetCurrentTimestamp() >> 16);
		SendTCPControlSegment_ov031_02201f10((int)connection, stateAndFlags, 0x18);

		int priorState = DisableIRQInterrupts();
		if (connection->state_8_ == 2 && gIPStack_ov031_0224c980.localIPAddress_50_ != 0) {
			connection->waitKind_4_ = 1;
			BlockCurrentContext(NULL);
		}
		SetIRQInterruptState(priorState);

		if (connection->state_8_ == 4) {
			return 0;
		}
		if (gIPStack_ov031_0224c980.localIPAddress_50_ == 0) break;
		attemptCount = attemptCount + 1;
	} while (attemptCount < 3);
	return 1;
}
