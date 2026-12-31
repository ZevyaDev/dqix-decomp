#include <globaldefs.h>

// USA: IsVocationDisplayClosed_ov003_021538e0
extern "C" ARM int IsVocationDisplayClosed_ov003_021538e0(void* vocationDisplay) {
    return *((unsigned char*)vocationDisplay + 0x5a) == 3;
}
