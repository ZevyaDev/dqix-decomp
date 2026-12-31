#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

struct Struct_ov031_02205b48_2 {
	unsigned char unknown_0_[0xf8];
	int readLength_f8_;
	unsigned char unknown_fc_[2];
	signed char isKeepingReadBytes_fe_;
};

struct Struct_ov031_02205b48 {
	unsigned char unknown_0_[0x64];
	struct Struct_ov031_02205b48_2* pReceiveWorker_64_;
	unsigned char unknown_68_[8];
	short stateFlags_70_;
	unsigned char unknown_72_;
	signed char socketType_73_;
	unsigned short localPort_74_;
};

extern "C" void* func_ov031_02205c50(struct Struct_ov031_02205b48* arg0, int* arg1,
	unsigned short* arg2, unsigned short* arg3, unsigned int* arg4);

// USA: CopyReceivedTCPSocketData_ov031_02205b48
extern "C" ARM int CopyReceivedTCPSocketData_ov031_02205b48(struct Struct_ov031_02205b48* socket, void* buffer,
	int bufferSize, unsigned short* outRemotePort, unsigned int* outRemoteIPAddress) {
	unsigned short localPort;
	unsigned short remotePort;
	int availableLength;
	unsigned int remoteIPAddress;
	int receiveResult;
	int priorState = DisableIRQInterrupts();
	void* unreadBytes = func_ov031_02205c50(socket, &availableLength, &localPort, &remotePort, &remoteIPAddress);

	if (unreadBytes != NULL) {
		int takenLength = availableLength;
		if (takenLength == 0) {
			receiveResult = -6;
		} else {
			signed char socketType = socket->socketType_73_;
			int isTCPSocket = 1;
			if (bufferSize > takenLength) {
				bufferSize = takenLength;
			}
			if (socketType != 0 && socketType != 4) {
				isTCPSocket = 0;
			}
			if (isTCPSocket) {
				takenLength = bufferSize;
			}
			VectorizedInvertedMemcpy(unreadBytes, buffer, bufferSize);
			struct Struct_ov031_02205b48_2* receiveWorker = socket->pReceiveWorker_64_;
			if (receiveWorker->isKeepingReadBytes_fe_ == 0) {
				receiveWorker->readLength_f8_ = receiveWorker->readLength_f8_ + takenLength;
			}
			receiveResult = takenLength;
		}
	} else {
		receiveResult = (availableLength == 0) ? 0 : -28;
		socket->stateFlags_70_ = socket->stateFlags_70_ & ~6;
	}

	if (receiveResult >= 0) {
		if (outRemotePort != NULL && outRemoteIPAddress != NULL) {
			*outRemotePort = remotePort;
			*outRemoteIPAddress = remoteIPAddress;
		}
		if (socket->localPort_74_ == 0) {
			socket->localPort_74_ = localPort;
		}
	}
	SetIRQInterruptState(priorState);
	return receiveResult;
}
