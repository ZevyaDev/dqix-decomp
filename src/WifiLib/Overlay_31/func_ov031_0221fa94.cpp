#include <globaldefs.h>

struct Struct_ov031_0224f670_12 {
    char unknown_0_[4];
    void* (*pAllocate_4_)(unsigned int size);
    char unknown_8_[0x38];
    unsigned char* pWirelessWork_40_;
    char unknown_44_[0x10];
    void* pWork_54_;
    char unknown_58_[4];
    unsigned char* pAccessPoints_5c_;
    char unknown_60_[0x10];
    int accessPointCapacity_70_;
};

extern Struct_ov031_0224f670_12 gSimpleStartState_ov031_0224f670;

extern "C" void func_ov031_0221f9f8();
extern "C" int func_ov031_0221f8d8(void (*arg0)(int, int), unsigned char* arg1, unsigned int arg2);
void SleepCurrentContext(unsigned int);
extern "C" int DequeueSimpleStartWirelessEvent_ov031_0221fa20();
extern "C" void func_ov031_0221fa58(int arg0, int);

static inline unsigned long long inline_ov031_0221fa94(unsigned long long arg0) {
    return (arg0 + 0x1f) & ~0x1fULL;
}

// USA: StartSimpleStartWireless_ov031_0221fa94
extern "C" THUMB int StartSimpleStartWireless_ov031_0221fa94(int accessPointCapacity) {
    int isWaiting = 1;
    int result;
    gSimpleStartState_ov031_0224f670.accessPointCapacity_70_ = accessPointCapacity;
    func_ov031_0221f9f8();
    unsigned int foundAccessPointListSize = accessPointCapacity * 0xd0;
    void* work = gSimpleStartState_ov031_0224f670.pAllocate_4_(foundAccessPointListSize + 0x24d0 + accessPointCapacity * 0xc0);
    gSimpleStartState_ov031_0224f670.pWork_54_ = work;
    if (work == NULL) {
        return -1;
    }
    unsigned char* wirelessWork = (unsigned char*)inline_ov031_0221fa94((unsigned int)work);
    gSimpleStartState_ov031_0224f670.pWirelessWork_40_ = wirelessWork;
    gSimpleStartState_ov031_0224f670.pAccessPoints_5c_ = (unsigned char*)inline_ov031_0221fa94((unsigned int)wirelessWork + (foundAccessPointListSize + 0x2490));
    if (func_ov031_0221f8d8(func_ov031_0221fa58, wirelessWork, foundAccessPointListSize + 0x2490) == 0) {
        return -2;
    }
    do {
        SleepCurrentContext(10);
        int event = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
        while (event != 0) {
            switch (event) {
            case 4:
            case 5:
                break;
            case 6:
                isWaiting = 0;
                result = 1;
                break;
            default:
                isWaiting = 0;
                result = -2;
                break;
            }
            event = DequeueSimpleStartWirelessEvent_ov031_0221fa20();
        }
    } while (isWaiting);
    return result;
}
