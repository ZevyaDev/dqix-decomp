#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int GetReceivedTCPBytes_ov031_02203500(unsigned int* outLength, void* connection);
extern "C" void RemoveReceivedBytesAndAcknowledge_ov031_022035e0(int length, void* connection);

// USA: ReceiveExactTCPBytes_ov031_02209840
extern "C" ARM int ReceiveExactTCPBytes_ov031_02209840(void* destination, int remainingLength, void* connection) {
	unsigned int length;
	do {
		int receivedBytes = GetReceivedTCPBytes_ov031_02203500(&length, connection);
		if (length == 0) {
			return -1;
		}
		if (length > remainingLength) {
			length = remainingLength;
		}
		VectorizedInvertedMemcpy((const void*)receivedBytes, destination, length);
		RemoveReceivedBytesAndAcknowledge_ov031_022035e0(length, connection);
		remainingLength -= length;
		destination = (char*)destination + length;
	} while (remainingLength > 0);

	return 0;
}
