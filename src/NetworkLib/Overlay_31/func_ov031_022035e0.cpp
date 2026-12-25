#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

struct Struct_ov031_022035e0 {
	unsigned char unknown_0_[0x8];
	unsigned char state_8_;
	unsigned char unknown_9_[0x33];
	int receiveBufferSize_3c_;
	void* pReceiveBuffer_40_;
	int receivedLength_44_;
};

extern "C" void* memmove(void*, const void*, unsigned int);
extern "C" int SendAcknowledgement_ov031_02201f84(int, int);

// USA: RemoveReceivedBytesAndAcknowledge_ov031_022035e0
extern "C" ARM void RemoveReceivedBytesAndAcknowledge_ov031_022035e0(int length, Struct_ov031_022035e0* connection) {
	int priorState = DisableIRQInterrupts();
	int receivedLength = connection->receivedLength_44_;
	int receiveBufferSize = connection->receiveBufferSize_3c_;
	int hasReopenedWindow = 0;
	if (receivedLength == receiveBufferSize) {
		if (length != 0) hasReopenedWindow = 1;
	}
	if ((unsigned int)length >= (unsigned int)receivedLength) {
		connection->receivedLength_44_ = 0;
	} else {
		void* receiveBuffer = connection->pReceiveBuffer_40_;
		int remainingLength = receivedLength - length;
		connection->receivedLength_44_ = remainingLength;
		memmove(receiveBuffer, (char*)receiveBuffer + length, remainingLength);
	}
	SetIRQInterruptState(priorState);
	if (connection->state_8_ == 10) return;
	if (connection->state_8_ == 11) return;
	if (connection->receivedLength_44_ != 0 && hasReopenedWindow == 0) return;
	SendAcknowledgement_ov031_02201f84((int)connection, 0x1b);
}
