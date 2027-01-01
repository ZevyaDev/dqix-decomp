#include <globaldefs.h>

// USA: SkipDNSName_ov031_02204878
extern "C" ARM char* SkipDNSName_ov031_02204878(char* replyPosition) {
    unsigned char partLengthByte = *replyPosition++;
    if (partLengthByte != 0) {
        do {
            if ((partLengthByte & 0xc0) == 0xc0) {
                return replyPosition + 1;
            }
            replyPosition += partLengthByte;
            partLengthByte = *replyPosition++;
        } while (partLengthByte != 0);
    }
    return replyPosition;
}
