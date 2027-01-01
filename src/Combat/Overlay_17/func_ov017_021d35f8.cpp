#include <globaldefs.h>

struct Struct_ov017_021d2d64_2 { unsigned char result_0_; unsigned short amount_2_; unsigned char isReplyPending_4_; };

// USA: ClearFieldActionEffectResult_ov017_021d35f8
extern "C" ARM void ClearFieldActionEffectResult_ov017_021d35f8(Struct_ov017_021d2d64_2* effectResult) {
	effectResult->result_0_ = 0;
	effectResult->amount_2_ = 0;
	effectResult->isReplyPending_4_ = 0;
}
