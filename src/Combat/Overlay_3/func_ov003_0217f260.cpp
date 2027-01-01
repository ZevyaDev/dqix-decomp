#include <globaldefs.h>

struct Struct_ov003_0217f260 { char unknown_0_; unsigned char isFinished_1_; };

extern "C" void FreeInnReceptionTask_ov003_0217f118(void*);

// USA: EndInnReceptionTask_ov003_0217f260
extern "C" ARM void EndInnReceptionTask_ov003_0217f260(struct Struct_ov003_0217f260* task) {
    FreeInnReceptionTask_ov003_0217f118(task);
    task->isFinished_1_ = 1;
}
