#include <globaldefs.h>

struct Struct_ov017_021b0490 {
	unsigned char unknown_0_[9];
	unsigned char joinRole_9_;
	unsigned char step_a_;
	unsigned char unknown_b_[0x23 - 0xb];
	unsigned char detailsSendStep_23_;
	unsigned char detailsMemberIndex_24_;
	unsigned char unknown_25_[0x30 - 0x25];
	int hasReceivedMemberDetails_30_;
};

// USA: func_ov017_021b0490
extern "C" ARM int func_ov017_021b0490(Struct_ov017_021b0490* arg0) {
	if (arg0->joinRole_9_ == 0) {
		if (arg0->hasReceivedMemberDetails_30_ != 0) {
			arg0->detailsSendStep_23_ = 0;
			arg0->detailsMemberIndex_24_ = 0;
			return 9;
		}
	}
	return arg0->step_a_;
}
