#include <globaldefs.h>

extern "C" int DecodeBase64Character_ov031_02215af4(unsigned int);

// USA: DecodeBase64_ov031_02215b64
extern "C" ARM int DecodeBase64_ov031_02215b64(const unsigned char* encodedText, unsigned char* outBytes, unsigned int encodedLength, unsigned int bufferSize) {
    unsigned int groupWord;
    unsigned int lastGroupWord;
    int k;
    unsigned int groupBits;
    int i;
    int lastGroupLength;
    int fullGroupsLength;
    int decodedLength = (encodedLength * 3) >> 2;
    int j;
    if (bufferSize >= (encodedLength * 3) >> 2) {
        lastGroupLength = encodedLength & 3;
        fullGroupsLength = encodedLength - lastGroupLength;
    } else {
        return -1;
    }
    for (i = 0; i < fullGroupsLength; i += 4) {
        groupBits = 0;
        for (j = 0; j < 4; j++) {
            groupBits |= DecodeBase64Character_ov031_02215af4(encodedText[i + j]) << ((3 - j) * 6);
        }
        groupWord = groupBits;
        for (k = 0; k < 3; k++) {
            outBytes[(i / 4) * 3 + k] = ((unsigned char*)&groupWord)[2 - k];
        }
    }
    if (lastGroupLength) {
        lastGroupWord = 0;
        groupBits = 0;
        for (j = 0; j < lastGroupLength; j++) {
            groupBits |= DecodeBase64Character_ov031_02215af4(encodedText[fullGroupsLength + j]) << ((3 - j) * 6);
            lastGroupWord |= groupBits;
        }
        for (k = 0; k < lastGroupLength; k++) {
            outBytes[(fullGroupsLength * 3) / 4 + k] = ((unsigned char*)&lastGroupWord)[2 - k];
        }
    }
    return decodedLength;
}
