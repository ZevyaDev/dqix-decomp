#include <globaldefs.h>

#if defined(jpn)
#define COUNTER_0216c628 0xb38
#else
#define COUNTER_0216c628 0xc74
#endif

// USA: CountDownWaitTime_ov002_0216c628
extern "C" ARM int CountDownWaitTime_ov002_0216c628(unsigned char* menu, int tickCount) {
    int waitTime = *(int*)(menu + 0x1000 + COUNTER_0216c628);
    if (waitTime > tickCount) {
        *(int*)(menu + 0x1000 + COUNTER_0216c628) = waitTime - tickCount;
        goto ret1;
    }
    *(int*)(menu + 0x1000 + COUNTER_0216c628) = 0;
    return 0;
ret1:
    return 1;
}
