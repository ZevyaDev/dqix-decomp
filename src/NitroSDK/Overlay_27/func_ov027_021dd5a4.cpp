#include <globaldefs.h>

extern "C" int _s32_div_f(int a, int b);
extern int gMultibootFragmentReceiver_ov027_021e3424;

// USA: SetMultibootFragmentLayout_ov027_021dd5a4
extern "C" ARM void SetMultibootFragmentLayout_ov027_021dd5a4(int childPacketSize) {
    int fragmentSize = childPacketSize - 2;
    *(int*)((char*)&gMultibootFragmentReceiver_ov027_021e3424 + 0x8) = fragmentSize;
    int fragmentCount = _s32_div_f(30, fragmentSize);
    *(int*)((char*)&gMultibootFragmentReceiver_ov027_021e3424 + 0xc) = fragmentCount;
    *(int*)((char*)&gMultibootFragmentReceiver_ov027_021e3424 + 0x10) = 30;
}
