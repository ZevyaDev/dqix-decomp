#include <globaldefs.h>

extern "C" void InitializeClock_020cf020(void);
extern "C" int GetCurrentTime_020cf1a8(int time);

extern unsigned int gClockSeededSequenceNumber_020f2304;

// USA: func_020d4dd4
extern "C" ARM unsigned short func_020d4dd4(void) {
    unsigned int var0[3];
    if (gClockSeededSequenceNumber_020f2304 == 0x10000) {
        InitializeClock_020cf020();
        if (GetCurrentTime_020cf1a8((int)var0) == 0) {
            gClockSeededSequenceNumber_020f2304 = (unsigned short)(var0[2] + (var0[1] << 8));
        }
    }
    return gClockSeededSequenceNumber_020f2304 = (unsigned short)(gClockSeededSequenceNumber_020f2304 + 1);
}
