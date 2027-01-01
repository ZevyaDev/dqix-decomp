#include <globaldefs.h>

struct VocationLevelTask_020e3b8c_2;
extern "C" void ResetVocationLevelTask_020e3c34(VocationLevelTask_020e3b8c_2* task);

struct Struct_020e3ec0 {
    unsigned char unknown_0_;
    unsigned char isFinished_1_;
};

// USA: EndVocationLevelTask_020e3ec0
extern "C" ARM void EndVocationLevelTask_020e3ec0(Struct_020e3ec0* task) {
    ResetVocationLevelTask_020e3c34((VocationLevelTask_020e3b8c_2*)task);
    task->isFinished_1_ = 1;
}
