#include <globaldefs.h>

struct Struct_ov031_02205a38_2 {
	char unknown_0_[0xfe];
	signed char isKeepingReadBytes_fe_;
};

struct Struct_ov031_02205a38 {
	char unknown_0_[0x64];
	Struct_ov031_02205a38_2* pReceiveWorker_64_;
	char unknown_68_[0x73 - 0x68];
	signed char socketType_73_;
};

extern "C" int ReceiveUDPSocketData_ov031_02205ef8(Struct_ov031_02205a38* socket, int buffer, int bufferSize, int outRemotePort, int outRemoteIPAddress, int isBlocking);
extern "C" int QueueReadSocketByteConsumption_ov031_02205e60(Struct_ov031_02205a38* socket);

struct Struct_ov031_02205a38_3;
extern "C" int ReceiveTCPSocketData_ov031_02205ad4(Struct_ov031_02205a38_3* socket, int buffer, int bufferSize, int outRemotePort, int outRemoteIPAddress, int isBlocking);

// USA: ReceiveSocketDataByType_ov031_02205a38
extern "C" ARM int ReceiveSocketDataByType_ov031_02205a38(Struct_ov031_02205a38* socket, int buffer, int bufferSize, int outRemotePort, int outRemoteIPAddress, int isBlocking, int flags) {
	Struct_ov031_02205a38_2* receiveWorker = socket->pReceiveWorker_64_;
	bool isKeepingReadBytes = ((flags & 2) != 0) && (receiveWorker != NULL);
	signed char wasKeepingReadBytes;
	if (isKeepingReadBytes) {
		wasKeepingReadBytes = receiveWorker->isKeepingReadBytes_fe_;
		receiveWorker->isKeepingReadBytes_fe_ = 1;
	}
	int receiveResult;
	if (socket->socketType_73_ == 1) {
		receiveResult = ReceiveUDPSocketData_ov031_02205ef8(socket, buffer, bufferSize, outRemotePort, outRemoteIPAddress, isBlocking);
	} else {
		receiveResult = ReceiveTCPSocketData_ov031_02205ad4((Struct_ov031_02205a38_3*)socket, buffer, bufferSize, outRemotePort, outRemoteIPAddress, isBlocking);
		if (receiveResult >= 0) {
			QueueReadSocketByteConsumption_ov031_02205e60(socket);
		}
	}
	if (isKeepingReadBytes) {
		receiveWorker->isKeepingReadBytes_fe_ = wasKeepingReadBytes;
	}
	return receiveResult;
}
