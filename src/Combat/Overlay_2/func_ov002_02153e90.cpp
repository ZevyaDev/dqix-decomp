#include <globaldefs.h>

struct Struct_ov002_02153e90 {
    unsigned char result_0_;
    unsigned short amount_2_;
    unsigned char isReplyPending_4_;
};

// USA: ClearFieldActionEffectResult_ov002_02153e90
extern "C" ARM Struct_ov002_02153e90* ClearFieldActionEffectResult_ov002_02153e90(Struct_ov002_02153e90* effectResult) {
    effectResult->result_0_ = 0;
    effectResult->amount_2_ = 0;
    effectResult->isReplyPending_4_ = 0;
    return effectResult;
}
