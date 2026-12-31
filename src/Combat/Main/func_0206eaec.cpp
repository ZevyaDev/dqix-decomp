#include <globaldefs.h>

// USA: IsBMDJEntryVisibilityBitSet_0206eaec
extern "C" ARM int IsBMDJEntryVisibilityBitSet_0206eaec(unsigned char *flagManager, int bmdjId, int bitIndex) {
    unsigned char *visibilityByteBase = flagManager + bmdjId * 0x20;
    visibilityByteBase += (bitIndex << 13) >> 16;
    unsigned short bitShift = (bitIndex & 7) ^ 7;
    return ((visibilityByteBase[0x41b] >> bitShift) & 1) != 0;
}
