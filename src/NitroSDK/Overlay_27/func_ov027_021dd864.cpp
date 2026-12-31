#include <globaldefs.h>

struct Struct_ov027_021e3424_5 {
    unsigned char unknown_0_[4];
    char* pReceiveBuffer_4_;
    unsigned char unknown_8_[0xc - 0x8];
    int fragmentCount_c_;
};

extern Struct_ov027_021e3424_5 gMultibootFragmentReceiver_ov027_021e3424;

// USA: HasAllMultibootFragments_ov027_021dd864
extern "C" ARM int HasAllMultibootFragments_ov027_021dd864(int childId) {
    unsigned short fragmentIndex = 0;
    unsigned int receivedFragmentMask;
    int fragmentCount = gMultibootFragmentReceiver_ov027_021e3424.fragmentCount_c_;
    if (fragmentCount <= 0) goto allSet;
    {
        receivedFragmentMask = *(unsigned int*)(gMultibootFragmentReceiver_ov027_021e3424.pReceiveBuffer_4_ + (childId - 1) * 4 + 0x1e0);
        do {
            if (!(receivedFragmentMask & (1 << fragmentIndex))) return 0;
            fragmentIndex++;
        } while (fragmentIndex < fragmentCount);
    }
allSet:
    return 1;
}
