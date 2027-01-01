#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct Struct_02000c9c_79 {
    char unknown_0_[0x30];
    short unknown_30_;
    signed char unknown_32_;
    char unknown_33_[0x44 - 0x33];
};

struct Struct_ov025_021eb0f4 {
    char unknown_0_[0x124];
    int unknown_124_;
    struct Struct_02000c9c_79 unknown_128_[1];
};


struct Struct_ov025_021eb0f4_2 {
    char unknown_0_[0x582];
    unsigned char loadTaskCount_582_;
    char unknown_583_[1];
    unsigned short loadTaskIds_584_[1];
};

// USA: AreBACTLoadTasksFinished_ov025_021eb0f4
extern "C" ARM int AreBACTLoadTasksFinished_ov025_021eb0f4(struct Struct_ov025_021eb0f4_2* state) {
    struct Struct_ov025_021eb0f4* backgroundLoader = (struct Struct_ov025_021eb0f4*)(int)BackgroundLoader::GetInstance();
    unsigned short* loadTaskId = state->loadTaskIds_584_;
    for (int i = 0; i < state->loadTaskCount_582_; loadTaskId++, i++) {
        if (!((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(*loadTaskId))) {
            return 0;
        }
    }
    return 1;
}
