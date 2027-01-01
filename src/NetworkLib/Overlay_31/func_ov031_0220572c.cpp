#include <globaldefs.h>

extern "C" int IsSocketInvalid_ov031_02207180(void* socket);
extern "C" int SendSocketConnectCommand_ov031_02205814(void* socket);
extern int gSocketConnectPendingResult_ov031_022496a8;

// USA: SetSocketRemoteAddressAndConnectIfTCP_ov031_0220572c
extern "C" ARM int SetSocketRemoteAddressAndConnectIfTCP_ov031_0220572c(void* socket, short remotePort, int remoteIPAddress) {
	if (IsSocketInvalid_ov031_02207180(socket) != 0) {
		goto errorNeg28;
	}
	if ((*(volatile short*)((char*)socket + 0x70) & 8) == 0) {
		goto continueBody;
	}
errorNeg28:
	return -28;
continueBody:
	;
	int isSocketOpen = 0;
	if (socket == 0) goto checkFlag1;
	if (!(*(volatile short*)((char*)socket + 0x70) & 1)) goto checkFlag1;
	isSocketOpen = 1;
checkFlag1:
	if (!isSocketOpen) {
		return -39;
	}
	signed char socketType = *(signed char*)((char*)socket + 0x73);
	int isTCPSocket = 1;
	if (socketType != 0 && socketType != 4) isTCPSocket = 0;
	if (!isTCPSocket) goto storeAndReturn0;
	if ((*(volatile short*)((char*)socket + 0x70) & 4) != 0) {
		return (*(signed char*)((char*)socket + 0x72) == 1) ? -30 : 0;
	}
	if ((*(volatile short*)((char*)socket + 0x70) & 2) != 0) {
		if ((*(volatile short*)((char*)socket + 0x70) & 0x40) != 0) {
			return *(int*)((char*)socket + 0x6c);
		}
		return gSocketConnectPendingResult_ov031_022496a8;
	}
	*(short*)((char*)socket + 0x76) = remotePort;
	*(int*)((char*)socket + 0x78) = remoteIPAddress;
	int connectResult = SendSocketConnectCommand_ov031_02205814(socket);
	if (*(signed char*)((char*)socket + 0x72) != 1) {
		connectResult = -26;
	}
	return connectResult;

storeAndReturn0:
	*(short*)((char*)socket + 0x76) = remotePort;
	*(int*)((char*)socket + 0x78) = remoteIPAddress;
	return 0;
}
