#include <globaldefs.h>

struct Struct_ov017_021d4ad8 { int type_0_; int value_4_; };
struct Struct_ov017_021d4ad8_2 { unsigned char unknown_0_[0x14]; Struct_ov017_021d4ad8* pValueStackTop_14_; };

// USA: PushScriptFloat_ov017_021d4ad8
extern "C" ARM void PushScriptFloat_ov017_021d4ad8(Struct_ov017_021d4ad8_2* scriptVM, int number) {
	scriptVM->pValueStackTop_14_->type_0_ = 1;
	Struct_ov017_021d4ad8* slot = scriptVM->pValueStackTop_14_;
	scriptVM->pValueStackTop_14_ = slot + 1;
	slot->value_4_ = number;
}
