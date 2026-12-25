#include <globaldefs.h>

// USA: SetBMDJEntryVisibilityBit_0206ea8c
extern "C" ARM int SetBMDJEntryVisibilityBit_0206ea8c(unsigned char* flagManager, unsigned char bmdjId, int bitIndex, int isSet) {
    struct Struct_0206ea8c { unsigned char unknown_0_[0x41b]; unsigned char entryVisibilityBits_41b_[2][0x20]; };
    short byteIndex;
    short tableIndex;
    unsigned short bitShift;
    struct Struct_0206ea8c* flagManagerView;
    int flagByte;
    tableIndex = bmdjId & 1;
    byteIndex = bitIndex >> 3;
    bitShift = (bitIndex & 7) ^ 7;
    flagManagerView = (struct Struct_0206ea8c*)flagManager;
    if (isSet != 0) {
        flagByte = 0;
        flagByte = flagManagerView->entryVisibilityBits_41b_[tableIndex][byteIndex] | (1 << bitShift) - flagByte;
        flagManagerView->entryVisibilityBits_41b_[tableIndex][byteIndex] = flagByte;
    } else {
        flagByte = flagManagerView->entryVisibilityBits_41b_[tableIndex][byteIndex];
        flagByte &= ~(1 << bitShift);
        flagManagerView->entryVisibilityBits_41b_[tableIndex][byteIndex] = flagByte;
    }
    return flagByte;
}
