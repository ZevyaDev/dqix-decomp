#include <globaldefs.h>

struct Struct_ov031_0223ff38 {
    struct Struct_ov031_0223ff38* pPrevious_0_; /* 0x0 */
    struct Struct_ov031_0223ff38* pNext_4_; /* 0x4 */
};

// USA: func_ov031_0223ff38
extern "C" ARM struct Struct_ov031_0223ff38* func_ov031_0223ff38(struct Struct_ov031_0223ff38** arg0) {
    struct Struct_ov031_0223ff38* var0 = *arg0;
    if (var0 != NULL) {
        if (var0 == var0->pPrevious_0_) {
            *arg0 = NULL;
        } else {
            var0->pPrevious_0_->pNext_4_ = var0->pNext_4_;
            var0->pNext_4_->pPrevious_0_ = var0->pPrevious_0_;
            *arg0 = var0->pNext_4_;
        }
    }
    return var0;
}
