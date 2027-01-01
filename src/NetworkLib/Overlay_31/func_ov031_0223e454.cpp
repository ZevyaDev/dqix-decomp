#include <globaldefs.h>

extern "C" ARM int ReadBase64Group_ov031_0223e38c(unsigned char* outGroup, const signed char* sourceBytes, int requestedLength);
extern const signed char gBase64Alphabet_ov031_022493c4[];

// USA: EncodeBase64_ov031_0223e454
extern "C" ARM int EncodeBase64_ov031_0223e454(unsigned char* outText, const signed char* sourceBytes, int remainingLength) {
	unsigned char groupBytes[3];
	int encodedLength = 0;
	int groupLength = ReadBase64Group_ov031_0223e38c(groupBytes, sourceBytes, remainingLength > 3 ? 3 : remainingLength);
	if (groupLength > 0) {
		do {
			if (remainingLength < 3) groupBytes[2] = 0;
			if (remainingLength < 2) groupBytes[1] = 0;
			unsigned char firstByte = groupBytes[0];
			unsigned char secondByte = groupBytes[1];
			unsigned char thirdByte = groupBytes[2];
			int firstDigit = (firstByte >> 2) & 0xff;
			int secondDigit = ((firstByte << 4) | (secondByte >> 4)) & 0x3f;
			int thirdDigit = ((secondByte << 2) | (thirdByte >> 6)) & 0x3f;
			int fourthDigit = thirdByte & 0x3f;
			outText[0] = gBase64Alphabet_ov031_022493c4[firstDigit];
			outText[1] = gBase64Alphabet_ov031_022493c4[secondDigit];
			outText[2] = groupLength > 1 ? gBase64Alphabet_ov031_022493c4[thirdDigit] : '*';
			sourceBytes += groupLength;
			encodedLength += 4;
			outText[3] = groupLength > 2 ? gBase64Alphabet_ov031_022493c4[fourthDigit] : '*';
			outText += 4;
			remainingLength -= groupLength;
		} while (remainingLength != 0 && (groupLength = ReadBase64Group_ov031_0223e38c(groupBytes, sourceBytes, remainingLength > 3 ? 3 : remainingLength)) > 0);
	}
	*outText = 0;
	return encodedLength;
}
