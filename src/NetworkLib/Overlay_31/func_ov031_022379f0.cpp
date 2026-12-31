#include <globaldefs.h>
#include "std_library_functions.h"

unsigned long long GetCurrentTimestamp(void);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int, void*);

typedef void (*Type_02001aec_2)(int);

struct Struct_02001aec_2 {
    char unknown_0_[6];
    unsigned char unknown_6_;
};

struct Struct_ov031_022379f0 {
    unsigned char unknown_0_[0x1300];
    Struct_02001aec_2 unknown_1300_[16];
    Type_02001aec_2 callback_1370_;
    unsigned char unknown_1374_[0x814];
    unsigned long long startTimestamp_1b88_;
    void* pTask_1b90_;
    unsigned char unknown_1b94_[2];
    unsigned char unknown_1b96_;
};

extern Struct_ov031_022379f0* gUSBConnectorSearch_ov031_02290d0c;
extern char gEmptyUSBConnectorAddress_ov031_02249280[];

// USA: func_ov031_022379f0
extern "C" ARM void func_ov031_022379f0(void* arg0) {
    unsigned long long var0 = GetCurrentTimestamp();
    Struct_ov031_022379f0* var1 = gUSBConnectorSearch_ov031_02290d0c;
    int var2;
    int var3;
    int var4;
    char* var5;
    char* var6;

    if (var0 < var1->startTimestamp_1b88_ + 0x17f898) {
        return;
    }
    var4 = 0;
    var3 = 0;
    var2 = 0;
    var6 = (char*)var1;
    var5 = (char*)var1 + 0x1300;
    do {
        if (memcmp(var5, gEmptyUSBConnectorAddress_ov031_02249280, 6) != 0) {
            if (*(unsigned char*)(var6 + 0x1306) != 0) {
                var3 = 1;
            } else {
                var4 = 1;
            }
        }
        var2++;
        var5 += 7;
        var6 += 7;
    } while (var2 < 16);
    if (var3 && var4) {
        if (var1->callback_1370_ != 0) {
            var1->callback_1370_(2);
        }
    } else if (var3) {
        if (var1->callback_1370_ != 0) {
            var1->callback_1370_(1);
        }
    } else if (!var4) {
        if (var1->callback_1370_ != 0) {
            var1->callback_1370_(0);
        }
    }
    gUSBConnectorSearch_ov031_02290d0c->pTask_1b90_ = 0;
    gUSBConnectorSearch_ov031_02290d0c->unknown_1b96_ = 1;
    QueueTaskRemoval_ov031_0223e2c0(0, arg0);
}
