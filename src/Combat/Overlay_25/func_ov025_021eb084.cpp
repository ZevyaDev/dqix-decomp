#include <globaldefs.h>

struct Struct_ov025_021e27c8 {
    char unknown_0_[0x582];
    unsigned char loadTaskCount_582_;
    char unknown_583_;
    unsigned short loadTaskIds_584_[1];
};

// USA: RemoveBACTLoadTask_ov025_021eb084
extern "C" ARM void RemoveBACTLoadTask_ov025_021eb084(struct Struct_ov025_021e27c8* arg0, int taskId) {
    if (taskId < 0) {
        return;
    }
    if (arg0->loadTaskCount_582_ == 0) {
        return;
    }
    int var0 = 0;
    int keptCount = 0;
    for (int i = 0; i < arg0->loadTaskCount_582_; i++) {
        unsigned short loadTaskId = arg0->loadTaskIds_584_[i];
        if (taskId == loadTaskId) {
            var0 = 1;
        } else {
            arg0->loadTaskIds_584_[keptCount] = loadTaskId;
            keptCount++;
        }
    }
    if (var0) {
        arg0->loadTaskCount_582_ = arg0->loadTaskCount_582_ - 1;
    }
}
