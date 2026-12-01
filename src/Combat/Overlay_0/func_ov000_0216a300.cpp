#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void*);

struct Struct_ov000_02184264_8 {
	unsigned char unknown_0_[8];
	SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_8 gBACTParseState_ov000_02184264;

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };

struct Struct_ov000_0216a300 {
	int opcode_0_;
	int unknown_4_;
	unsigned short label_8_;
};

// USA: AppendBACTLabelCommand_ov000_0216a300
extern "C" ARM int AppendBACTLabelCommand_ov000_0216a300(struct Struct_0201c1c8* params) {
	struct Struct_ov000_0216a300* command = (struct Struct_ov000_0216a300*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0xc);
	command->opcode_0_ = 0xa;
	command->label_8_ = (unsigned short)((Script::Parameter*)params)->ToInt();
	if (command->label_8_ != 0) {
		AppendBACTCommand_ov000_02169b78(command);
	}
	return 1;
}
