#include <globaldefs.h>

extern "C" void RecordErrorCode_0209953c(unsigned short);

// USA: GetNPCTalkCount_0206ec1c
extern "C" ARM int GetNPCTalkCount_0206ec1c(int talkCounts, int npcId, unsigned char* packedCounts, unsigned int packedCountsSize) {
    int isLowNibble = npcId % 2;
    int byteIndex = npcId / 2;
    if (packedCountsSize <= byteIndex) {
        RecordErrorCode_0209953c(0x3e7);
        return 0;
    }
    {
        int countByte = packedCounts[byteIndex];
        if (isLowNibble != 0) {
            return countByte & 0xf;
        }
        return countByte >> 4;
    }
}
