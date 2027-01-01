#include <globaldefs.h>

extern "C" int SendTCPBytesInSegments_ov031_022036a8(int, int, int, int);

// USA: SendTwoTCPBlocksInSegments_ov031_0220376c
extern "C" ARM int SendTwoTCPBlocksInSegments_ov031_0220376c(int bytes, int length, int secondBytes, int secondLength, int connection, int isWindowProbe) {
	int lastSegmentLength = SendTCPBytesInSegments_ov031_022036a8(bytes, length, connection, isWindowProbe);
	if (lastSegmentLength != 0 && secondLength != 0) {
		return SendTCPBytesInSegments_ov031_022036a8(secondBytes, secondLength, connection, 0);
	}
	return lastSegmentLength;
}
