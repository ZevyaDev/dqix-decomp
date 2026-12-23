#include <globaldefs.h>
struct Struct_ov031_02222e40 { unsigned char unknown_0_[0x16]; signed char choice_16_; };
extern Struct_ov031_02222e40* gButtonBar_ov031_02250ba8;

// USA: func_ov031_02222e40
extern "C" ARM void func_ov031_02222e40(int arg0) {
	gButtonBar_ov031_02250ba8->choice_16_ = (signed char)arg0;
}
