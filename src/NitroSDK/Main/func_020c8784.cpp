#include <globaldefs.h>

struct Struct_020c8784 {
    struct Struct_020c8784* pPrevious_0_;
    struct Struct_020c8784* pNext_4_;
};

// USA: func_020c8784
extern "C" ARM struct Struct_020c8784* func_020c8784(struct Struct_020c8784* arg0, struct Struct_020c8784* arg1) {
    if (arg1->pNext_4_ != 0) {
        arg1->pNext_4_->pPrevious_0_ = arg1->pPrevious_0_;
    }
    if (arg1->pPrevious_0_ == 0) {
        arg0 = arg1->pNext_4_;
    } else {
        arg1->pPrevious_0_->pNext_4_ = arg1->pNext_4_;
    }
    return arg0;
}
