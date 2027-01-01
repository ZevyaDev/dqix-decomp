#include <globaldefs.h>

extern "C" void VectorizedMemset(void* dst, int value, unsigned int len);
extern "C" void VectorizedInvertedMemcpy(const void* src, void* dst, unsigned int len);

struct Struct_ov027_021da314 {
    unsigned int romOffset_0_;
    char* pSourceBase_4_;
    char* pDestinationBase_8_;
    unsigned int size_c_;
};

// USA: CopyOrClearSecureAreaRange_ov027_021da314
extern "C" ARM void CopyOrClearSecureAreaRange_ov027_021da314(Struct_ov027_021da314* secureAreaCopy, unsigned int rangeStart, unsigned int rangeEnd, int isCleared) {
    if (rangeStart < 0x4000) rangeStart = 0x4000;
    if (rangeEnd > 0x8000) rangeEnd = 0x8000;
    if (rangeStart < secureAreaCopy->romOffset_0_) rangeStart = secureAreaCopy->romOffset_0_;
    unsigned int copyEnd = secureAreaCopy->romOffset_0_ + secureAreaCopy->size_c_;
    if (rangeEnd > copyEnd) rangeEnd = copyEnd;
    if (rangeStart >= rangeEnd) return;
    if (isCleared != 0) {
        VectorizedMemset(secureAreaCopy->pDestinationBase_8_ + rangeStart, 0, rangeEnd - rangeStart);
        return;
    }
    VectorizedInvertedMemcpy(secureAreaCopy->pSourceBase_4_ + rangeStart, secureAreaCopy->pDestinationBase_8_ + rangeStart, rangeEnd - rangeStart);
}
