#include <globaldefs.h>

extern "C" void func_ov031_0221e894(void*);
extern "C" void func_ov031_02236364(void*);
extern "C" int FreeAndClearPointer_ov031_0223cf70(void*);

struct Struct_ov031_02226f18 { unsigned char unknown_0_[0x116]; unsigned char resultCode_116_; };
struct Struct_ov031_02250c04_2 { unsigned char hasReceivedSettings_0_; unsigned char unknown_1_[3]; Struct_ov031_02226f18* pAOSSParameters_4_; };

extern Struct_ov031_02250c04_2 data_ov031_02250c04;
extern int data_ov031_02250c08;

// USA: FinishAOSS_ov031_02226f18
extern "C" ARM void FinishAOSS_ov031_02226f18(void* isSuccessful) {
	func_ov031_0221e894(isSuccessful);
	if (isSuccessful != 0) {
		if (data_ov031_02250c04.pAOSSParameters_4_->resultCode_116_ == 0 && data_ov031_02250c04.hasReceivedSettings_0_ == 1) {
			func_ov031_02236364((char*)data_ov031_02250c04.pAOSSParameters_4_ + 0x117);
		}
	}
	FreeAndClearPointer_ov031_0223cf70(&data_ov031_02250c08);
}
