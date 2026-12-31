#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0224f7dc {
    char unknown_0_[0x20];
    int unknown_20_;
    int unknown_24_;
    unsigned char unknown_28_[4][0x20];
    int unknown_a8_[16];
};

struct Struct_ov031_02222928 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_ov031_0224b114 {
    unsigned char* unknown_0_;
    int unknown_4_;
    unsigned int unknown_8_;
    int deadline_c_;
    int accessPointCapacity_10_;
};

static void (*data_ov031_0224f6ec)(Struct_ov031_02222928*);
static int data_ov031_0224f6e8;
static int data_ov031_0224f6e4;
static int data_ov031_0224f6e0;
static int data_ov031_0224f6dc;
static int data_ov031_0224f6d8;
static int data_ov031_0224f6d4;
static int data_ov031_0224f6d0;
static int data_ov031_0224f6cc;
static int data_ov031_0224f6c8;
static int data_ov031_0224f6c4;
int data_ov031_0224f6c0;
static int data_ov031_0224f6bc;
static int data_ov031_0224f6b8;
static int data_ov031_0224f6b4;
static int data_ov031_0224f6b0;
static int data_ov031_0224f6ac;
static int data_ov031_0224f6a8;
static int data_ov031_0224f6a4;
static void* data_ov031_0224f6a0;
static int data_ov031_0224f69c;
static int data_ov031_0224f698;
static int data_ov031_0224f694;
static int data_ov031_0224f690;
static int data_ov031_0224f68c;
static int data_ov031_0224f688;
static int data_ov031_0224f684;
static int data_ov031_0224f680;
static void (*data_ov031_0224f67c)(void*);
static int data_ov031_0224f678;
static void* (*data_ov031_0224f674)(unsigned int);
int gSimpleStartState_ov031_0224f670;
void (*gSimpleStartWirelessCallback_ov031_0224f6f0)(int, int);

extern Struct_ov031_0224b114 gSimpleStartParameters_ov031_0224b114;
extern ProcessorContext gSimpleStartWorkerContext_ov031_0224f71c;
extern Struct_ov031_0224f7dc gSimpleStartResult_ov031_0224f7dc;

extern "C" {
int func_020c75a4(void);
int StartSimpleStartWireless_ov031_0221fa94(int accessPointCapacity);
void func_ov031_02220ed4(void);
unsigned int GetCurrentMilliseconds_ov031_02222870(void);
void ReportSimpleStartStatus_ov031_02222af0(void);
}

// USA: StartSimpleStartWorker_ov031_02222928
extern "C" THUMB int StartSimpleStartWorker_ov031_02222928(unsigned int priority, int accessPointCapacity, void (*statusCallback)(Struct_ov031_02222928*),
                                         void* (*allocate)(unsigned int), void (*freeMemory)(void*), unsigned int stackSize) {
    int resultCode;

    if (data_ov031_0224f6a8 >= 1 && data_ov031_0224f6a8 <= 5)
        return -10;
    gSimpleStartParameters_ov031_0224b114.accessPointCapacity_10_ = accessPointCapacity;
    data_ov031_0224f6a8 = 7;
    data_ov031_0224f6ec = statusCallback;
    data_ov031_0224f674 = allocate;
    data_ov031_0224f67c = freeMemory;
    gSimpleStartParameters_ov031_0224b114.unknown_8_ = stackSize;
    resultCode = StartSimpleStartWireless_ov031_0221fa94(accessPointCapacity);
    data_ov031_0224f6e4 = 1;
    if (resultCode < 0) {
        data_ov031_0224f6e8 = resultCode;
        return resultCode;
    }
    data_ov031_0224f6a0 = data_ov031_0224f674(gSimpleStartParameters_ov031_0224b114.unknown_8_);
    if (data_ov031_0224f6a0 == 0) {
        data_ov031_0224f6e8 = -1;
        return -1;
    }
    if (func_020c75a4() != 1) {
        data_ov031_0224f6e8 = -9;
        return -9;
    }
    PopulateContext(&gSimpleStartWorkerContext_ov031_0224f71c, (unsigned int)func_ov031_02220ed4, 0,
                    (unsigned int)data_ov031_0224f6a0 + (gSimpleStartParameters_ov031_0224b114.unknown_8_ & ~7),
                    gSimpleStartParameters_ov031_0224b114.unknown_8_, priority);
    data_ov031_0224f6a8 = 1;
    gSimpleStartParameters_ov031_0224b114.deadline_c_ = GetCurrentMilliseconds_ov031_02222870() + 60000;
    data_ov031_0224f680 = 0;
    __builtin__clear(&gSimpleStartResult_ov031_0224f7dc, sizeof(gSimpleStartResult_ov031_0224f7dc));
    ReportSimpleStartStatus_ov031_02222af0();
    MarkContextReadyAndSwitch(&gSimpleStartWorkerContext_ov031_0224f71c);
    data_ov031_0224f6d4 = 1;
    return 1;
}
