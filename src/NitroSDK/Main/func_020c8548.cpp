#include <globaldefs.h>
#include <NitroSDK/DTCM.h>

extern "C" unsigned int func_020c7dcc();

extern int gMemoryArenaState_0211155c;

extern "C" void SDK_SYS_STACKSIZE(void);
extern "C" void SDK_IRQ_STACKSIZE(void);

// USA: GetInitialFreeMemoryEnd_020c8548
extern "C" ARM unsigned int GetInitialFreeMemoryEnd_020c8548(unsigned int regionIndex) {
    switch (regionIndex) {
    case 0:
        return 0x023e0000;
    case 2: {
        int var0 = *(int*)((char*)&gMemoryArenaState_0211155c + 4);
        if (var0 == 0) goto ret0;
        var0 = func_020c7dcc();
        if ((var0 & 3) != 1) goto ret270;
    ret0:
        return 0;
    ret270:
        return 0x02700000;
    }
    case 3:
        return 0x02000000;
    case 4: {
        unsigned long stackBottom = (unsigned long)&gDTCMData_027e0000 + 0x3f80 - (long)SDK_IRQ_STACKSIZE;
        unsigned long freeEnd;
        if ((long)SDK_SYS_STACKSIZE == 0) {
            freeEnd = (unsigned long)&gDTCMData_027e0000;
            if (freeEnd < 0x027e0080) {
                freeEnd = 0x027e0080;
            }
        } else if ((long)SDK_SYS_STACKSIZE < 0) {
            freeEnd = 0x027e0080 - (long)SDK_SYS_STACKSIZE;
        } else {
            freeEnd = stackBottom - (long)SDK_SYS_STACKSIZE;
        }
        return freeEnd;
    }
    case 5:
        return 0x027ff680;
    case 6:
        return 0x037f8000;
    case 1:
    default:
        return 0;
    }
}
