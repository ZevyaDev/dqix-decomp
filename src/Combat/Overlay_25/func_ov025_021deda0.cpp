#include <globaldefs.h>

struct Struct_ov025_021ded50_2 {
	unsigned short combatantIndex_0_;
	unsigned short actionId_2_;
	unsigned short messageId_4_;
};

extern "C" void CopyQueuedMessageAction_ov025_021ded84(struct Struct_ov025_021ded50_2* destination, struct Struct_ov025_021ded50_2* source);

struct Struct_ov025_021ded50 {
#if defined(jpn)
	char unknown_0_[0x78dc];
#else
	char unknown1_0_[0x76ec];
#endif
	struct Struct_ov025_021ded50_2 queuedMessageActions_76ec_[5];
	unsigned short queuedMessageActionCount_770a_;
};

// USA: DequeueMessageAction_ov025_021deda0
extern "C" ARM int DequeueMessageAction_ov025_021deda0(struct Struct_ov025_021ded50* battleScene, struct Struct_ov025_021ded50_2* destination) {
	if (battleScene->queuedMessageActionCount_770a_ != 0) {
		CopyQueuedMessageAction_ov025_021ded84(destination, battleScene->queuedMessageActions_76ec_);
		battleScene->queuedMessageActionCount_770a_ = battleScene->queuedMessageActionCount_770a_ - 1;
		for (int i = 0; i < battleScene->queuedMessageActionCount_770a_; i++) {
			CopyQueuedMessageAction_ov025_021ded84(&battleScene->queuedMessageActions_76ec_[i], &battleScene->queuedMessageActions_76ec_[i + 1]);
		}
		return 1;
	}
	return 0;
}
