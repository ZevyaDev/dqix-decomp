#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern signed char* gBase64Alphabet_ov031_0224a2dc;

// USA: EncodeBase64_ov031_0221aae4
extern "C" ARM int EncodeBase64_ov031_0221aae4(unsigned char* sourceBytes, unsigned int sourceLength, char* outText, unsigned int bufferSize) {
    unsigned int lastGroupTextLength = sourceLength % 3 ? 4 : 0;
    unsigned int encodedLength = lastGroupTextLength + sourceLength / 3 * 4;
    if (!outText) return encodedLength;
    if (bufferSize < encodedLength) return -1;
    int remainingDigitCount;
    unsigned char* sourceEnd = sourceBytes + sourceLength;
    char* writePosition = outText;
    if (sourceBytes != sourceEnd) do {
        int groupLength = sourceEnd - sourceBytes;
        int remainingBitCount = groupLength * 8;
        remainingDigitCount = remainingBitCount / 6 + (remainingBitCount % 6 != 0);
        if (groupLength >= 3) groupLength = 3;
        unsigned char groupBytes[3];
        VectorizedMemset(groupBytes, 0, 3);
        VectorizedInvertedMemcpy(sourceBytes, groupBytes, groupLength);
        writePosition[0] = gBase64Alphabet_ov031_0224a2dc[groupBytes[0] >> 2];
        if (remainingDigitCount < 2) writePosition[1] = '*';
        else writePosition[1] = gBase64Alphabet_ov031_0224a2dc[((groupBytes[0] << 4) & 0x3f) | (groupBytes[1] >> 4)];
        if (remainingDigitCount < 3) writePosition[2] = '*';
        else writePosition[2] = gBase64Alphabet_ov031_0224a2dc[((groupBytes[1] << 2) & 0x3f) | (groupBytes[2] >> 6)];
        if (remainingDigitCount < 4) writePosition[3] = '*';
        else writePosition[3] = gBase64Alphabet_ov031_0224a2dc[groupBytes[2] & 0x3f];
        sourceBytes += groupLength;
        writePosition += 4;
    } while (sourceBytes != sourceEnd);
    return writePosition - outText;
}
