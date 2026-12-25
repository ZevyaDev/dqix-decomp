#include <globaldefs.h>

// USA: IncrementSSLSequenceNumber_ov031_022093d0
extern "C" ARM void IncrementSSLSequenceNumber_ov031_022093d0(unsigned char *sequenceNumberEnd) {
	int remainingByteCount = 8;
	do {
		unsigned char incrementedByte = *--sequenceNumberEnd + 1;
		*sequenceNumberEnd = incrementedByte;
		if (incrementedByte != 0) return;
	} while (--remainingByteCount != 0);
}
