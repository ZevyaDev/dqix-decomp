#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov003_0217ef0c { char unknown_0_; unsigned char isFinished_1_; };

extern "C" void CloseCompanionCreation_ov003_0217e67c(void*);

// USA: EndCompanionCreationTask_ov003_0217ef0c
extern "C" ARM void EndCompanionCreationTask_ov003_0217ef0c(struct Struct_ov003_0217ef0c* task) {
    CloseCompanionCreation_ov003_0217e67c(task);
    task->isFinished_1_ = 1;
}
