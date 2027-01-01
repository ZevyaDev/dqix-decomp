#include <globaldefs.h>

struct Struct_ov031_02214358 { unsigned char unknown_0_[0xb]; unsigned char hasFoundAccessPoint_b_; };

// USA: GetNoUsableAccessPointErrorCode_ov031_022143f4
extern "C" ARM int GetNoUsableAccessPointErrorCode_ov031_022143f4(struct Struct_ov031_02214358* connectionControl) {
    return connectionControl->hasFoundAccessPoint_b_ == 0 ? (int)0xffff3c4d : (int)0xffff3865;
}
