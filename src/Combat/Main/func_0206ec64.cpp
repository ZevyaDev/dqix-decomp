#include <globaldefs.h>
extern "C" void RecordErrorCode_0209953c(unsigned short errorCode);
// USA: IncrementNPCTalkCount_0206ec64
extern "C" void IncrementNPCTalkCount_0206ec64(int talkCounts, int npcId, unsigned char* packedCounts, unsigned int packedCountsSize) {
    int isLowNibble = npcId % 2;
    int byteIndex = npcId / 2;
    if (packedCountsSize <= (unsigned int)byteIndex) {
        RecordErrorCode_0209953c(0x3e7);
        return;
    }

    unsigned char countByte = packedCounts[byteIndex];
    if (isLowNibble != 0) {
        unsigned int lowCount = countByte & 0xf;
        if (lowCount >= 0xf) {
            return;
        }
        lowCount = lowCount + 1;
        packedCounts[byteIndex] = (lowCount & 0xff) | (countByte & 0xf0);
    } else {
        unsigned int highCount = (countByte >> 4) & 0xff;
        if (highCount < 0xf) {
            unsigned int newHighCount = highCount + 1;
            unsigned int lowNibble = countByte & 0xf;
            unsigned char newHighNibble = (unsigned char)newHighCount;
            packedCounts[byteIndex] = (newHighNibble << 4) | lowNibble;
        }
    }
}
