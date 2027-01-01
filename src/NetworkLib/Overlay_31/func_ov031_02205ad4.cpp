#include <globaldefs.h>

struct Struct_ov031_02205a38_3 {
	char unknown_0_[0x73];
	signed char socketType_73_;
};

extern "C" int SendSocketReceiveCommand_ov031_02205cc4(Struct_ov031_02205a38_3* socket, int buffer, int bufferSize, int outRemotePort, int outRemoteIPAddress);
extern "C" int CopyReceivedTCPSocketData_ov031_02205b48(Struct_ov031_02205a38_3* socket, int buffer, int bufferSize, int outRemotePort, int outRemoteIPAddress);

// USA: ReceiveTCPSocketData_ov031_02205ad4
extern "C" ARM int ReceiveTCPSocketData_ov031_02205ad4(Struct_ov031_02205a38_3* socket, int buffer, int bufferSize, int outRemotePort, int outRemoteIPAddress, int isBlocking) {
	if (socket->socketType_73_ == 4) {
		return SendSocketReceiveCommand_ov031_02205cc4(socket, buffer, bufferSize, outRemotePort, outRemoteIPAddress);
	}
	int receiveResult = CopyReceivedTCPSocketData_ov031_02205b48(socket, buffer, bufferSize, outRemotePort, outRemoteIPAddress);
	if (receiveResult != -6) {
		return receiveResult;
	}
	if ((isBlocking & 1) == 0) {
		return receiveResult;
	}
	return SendSocketReceiveCommand_ov031_02205cc4(socket, buffer, bufferSize, outRemotePort, outRemoteIPAddress);
}
