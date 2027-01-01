#include <globaldefs.h>

struct Struct_ov015_0218bb3c_2 { char unknown_0_[8]; int flags_8_; char unknown_c_[0xa2]; unsigned char boneIndex_ae_; };

// USA: GetCurrentRenderBoneIndex_ov015_0218bc9c
extern "C" ARM int GetCurrentRenderBoneIndex_ov015_0218bc9c(struct Struct_ov015_0218bb3c_2* handler) {
	if (handler->flags_8_ & 0x10) return handler->boneIndex_ae_;
	return -1;
}
