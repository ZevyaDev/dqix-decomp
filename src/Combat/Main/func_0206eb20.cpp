#include <globaldefs.h>

extern "C" void SetBMDJEntryVisibilityBit_0206ea8c(void* flagManager, void* bmdjId, int bitIndex, int isSet);

// USA: ClearBMDJEntryVisibilityBitRange_0206eb20
extern "C" ARM void ClearBMDJEntryVisibilityBitRange_0206eb20(void* flagManager, void* bmdjId, int bitIndex, int endBitIndex) {
    for (; bitIndex < endBitIndex; bitIndex++) {
        SetBMDJEntryVisibilityBit_0206ea8c(flagManager, bmdjId, (short)bitIndex, 0);
    }
}
