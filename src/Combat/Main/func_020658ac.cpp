#include <globaldefs.h>
#if defined(jpn)
#define ACTIVE_FLAG 0x17f1
#define TIMER_FLAG 0x17f0
#define TIMER_COUNT 0x178b
#else
#define ACTIVE_FLAG 0x19c1
#define TIMER_FLAG 0x19c0
#define TIMER_COUNT 0x195d
#endif

// USA: UpdateMessageWindowShake_020658ac
extern "C" ARM void UpdateMessageWindowShake_020658ac(unsigned char* window, unsigned int numTicks) {
    unsigned char ticksLeft;
    if (window[ACTIVE_FLAG] != 0) {
        if (window[TIMER_FLAG] == 0) {
            window[TIMER_FLAG] = 1;
            window[TIMER_COUNT] = 0x1e;
        }
    }
    if (window[TIMER_FLAG] == 0) return;
    ticksLeft = window[TIMER_COUNT];
    if (ticksLeft <= numTicks) {
        if (window[ACTIVE_FLAG] != 0) {
            window[TIMER_COUNT] = ticksLeft + (0x1e - numTicks);
        } else {
            window[TIMER_COUNT] = 0;
            window[TIMER_FLAG] = 0;
        }
    } else {
        window[TIMER_COUNT] = ticksLeft - numTicks;
    }
}
