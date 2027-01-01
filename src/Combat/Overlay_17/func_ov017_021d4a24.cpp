#include <globaldefs.h>

struct Struct_ov001_021538d4 { unsigned char unknown_0_[0x3c]; int isFinished_3c_; int unknown_40_; int pScriptData_44_; };

// USA: ClearScriptVMScript_ov017_021d4a24
extern "C" ARM void ClearScriptVMScript_ov017_021d4a24(Struct_ov001_021538d4* scriptVM) {
	scriptVM->isFinished_3c_ = 0;
	scriptVM->unknown_40_ = 0;
	scriptVM->pScriptData_44_ = 0;
}
