#include <globaldefs.h>

// USA: CountDownChainDisplayTimers_ov000_021824d8
extern "C" ARM void CountDownChainDisplayTimers_ov000_021824d8(void* chainDisplay) {
    char* chainDisplayBytes = (char*)chainDisplay;
    if (*(short*)(chainDisplayBytes + 0x600 + 0xea) > 0) {
        *(short*)(chainDisplayBytes + 0x600 + 0xea) = *(short*)(chainDisplayBytes + 0x600 + 0xea) - 1;
    }
    if (*(short*)(chainDisplayBytes + 0x600 + 0xec) <= 0) {
        return;
    }
    *(short*)(chainDisplayBytes + 0x600 + 0xec) = *(short*)(chainDisplayBytes + 0x600 + 0xec) - 1;
    if (*(short*)(chainDisplayBytes + 0x600 + 0xec) == 0) {
        chainDisplayBytes[0x6e8] = 0;
        chainDisplayBytes[0x6e9] = 0;
    }
}
