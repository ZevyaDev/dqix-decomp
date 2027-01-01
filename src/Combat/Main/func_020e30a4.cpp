#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);

struct Struct_020e30a4 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char state_2_;
    unsigned char unknown_3_;
};

// USA: FindFreeWirelessLock_020e30a4
extern "C" ARM struct Struct_020e30a4* FindFreeWirelessLock_020e30a4(struct Struct_020e30a4* locks) {
    int i;
    if (!IsLocalWirelessOn_0202b7d8((int*)func_0202ae18())) return NULL;
    for (i = 0; i < 8; i++) {
        if (locks->state_2_ == 0) return locks;
        locks++;
    }
    return NULL;
}
