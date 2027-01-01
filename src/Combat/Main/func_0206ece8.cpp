#include <globaldefs.h>

extern "C" void RecordErrorCode_0209953c(unsigned short);

// USA: ClearNPCTalkCount_0206ece8
extern "C" ARM void ClearNPCTalkCount_0206ece8(int talkCounts, int npcId, unsigned char* packedCounts, unsigned int packedCountsSize) {
    int isLowNibble = npcId % 2;
    int byteIndex = npcId / 2;
    if (packedCountsSize <= byteIndex) {
        RecordErrorCode_0209953c(0x3e7);
        return;
    }
    {
        unsigned char countByte = packedCounts[byteIndex];
        if (isLowNibble != 0) {
            packedCounts[byteIndex] = countByte & 0xf0;
        } else {
            packedCounts[byteIndex] = countByte & 0xf;
        }
    }
}
