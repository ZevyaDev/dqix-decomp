#include <globaldefs.h>
#if defined(jpn)
#define COUNTER_OFFSET 0xd5a
#else
#define COUNTER_OFFSET 0xd96
#endif


// USA: CountDownWaitTicks_ov009_0218a930
extern "C" ARM int CountDownWaitTicks_ov009_0218a930(char* menu, int tickCount) {
    short waitTicks = *(short*)(menu + COUNTER_OFFSET);
    if (waitTicks > tickCount) {
        *(short*)(menu + COUNTER_OFFSET) = waitTicks - tickCount;
        goto ret1;
    }
    *(short*)(menu + COUNTER_OFFSET) = 0;
    return 0;
ret1:
    return 1;
}
