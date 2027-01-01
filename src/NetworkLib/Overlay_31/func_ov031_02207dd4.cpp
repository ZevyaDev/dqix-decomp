#include <globaldefs.h>

// USA: ReadCertificateElementLength_ov031_02207dd4
extern "C" ARM int ReadCertificateElementLength_ov031_02207dd4(unsigned char** position) {
	unsigned char* readPosition = *position;
	unsigned char firstByte = *readPosition++;
	int contentLength = firstByte;
	if (firstByte & 0x80) {
		int lengthByteCount = firstByte & 0x7f;
		int remainingByteCount = lengthByteCount - 1;
		contentLength = 0;
		if (lengthByteCount != 0) {
			do {
				if (contentLength & 0xff000000) {
					return -1;
				}
				contentLength = *readPosition++ + (contentLength << 8);
			} while (remainingByteCount-- != 0);
		}
	}
	*position = readPosition;
	return contentLength;
}
