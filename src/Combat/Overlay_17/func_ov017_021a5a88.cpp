#include <globaldefs.h>

extern int gFieldMenu_ov017_021d83ac;
extern "C" void HandleMemberRecoveryReply_ov002_0216c2d8(int menu, int memberIndices, int replyEffectResults, int replySecondEffectResults, unsigned char memberCount);

// USA: HandleFieldMenuMemberRecoveryReply_ov017_021a5a88
extern "C" ARM void HandleFieldMenuMemberRecoveryReply_ov017_021a5a88(int fieldMenuTask, int memberIndices, int replyEffectResults, int replySecondEffectResults, unsigned char memberCount) {
	if (gFieldMenu_ov017_021d83ac != 0) {
		HandleMemberRecoveryReply_ov002_0216c2d8(gFieldMenu_ov017_021d83ac, memberIndices, replyEffectResults, replySecondEffectResults, memberCount);
	}
}
