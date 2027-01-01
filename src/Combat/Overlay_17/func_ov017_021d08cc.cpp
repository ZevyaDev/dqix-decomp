#include <globaldefs.h>

extern "C" void AnswerTriggerAreaQuery_ov017_0219949c(int gameResources, int senderIndex, unsigned char targetObjectIndex, unsigned char senderObjectIndex, signed char areaId);
extern "C" void CountTriggerAreaReplyAndRunResultTrigger_ov017_02199578(int gameResources, int senderIndex, unsigned char targetObjectIndex, unsigned char senderObjectIndex, signed char isAccepted);

struct Struct_ov017_021d08cc {
	unsigned char unknown_0_[4];
	unsigned char targetObjectIndex_4_;
	unsigned char senderObjectIndex_5_;
	unsigned char messageKind_6_;
	signed char areaIdOrReply_7_;
};

// USA: func_ov017_021d08cc
extern "C" ARM void func_ov017_021d08cc(int arg0, Struct_ov017_021d08cc* arg1, int arg2, int arg3) {
	if (arg1->messageKind_6_ == 0) {
		AnswerTriggerAreaQuery_ov017_0219949c(arg3, arg0, arg1->targetObjectIndex_4_, arg1->senderObjectIndex_5_, arg1->areaIdOrReply_7_);
	} else if (arg1->messageKind_6_ == 1) {
		CountTriggerAreaReplyAndRunResultTrigger_ov017_02199578(arg3, arg0, arg1->targetObjectIndex_4_, arg1->senderObjectIndex_5_, arg1->areaIdOrReply_7_);
	}
}
