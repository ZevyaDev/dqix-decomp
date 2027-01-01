#include <globaldefs.h>

struct Struct_ov015_0218f3c4 {
	char unknown_0_[0x1c];
	int animationTime_1c_;
};

struct Struct_ov015_0218f3c4_2 {
	char unknown_0_[0x1c];
	unsigned char modelType_1c_;
	char unknown_1d_[0x24 - 0x1d];
	struct Struct_ov015_0218f3c4* pModelObjects_24_;
};

// USA: GetViewerAnimationTime_ov015_0218f3c4
extern "C" ARM float GetViewerAnimationTime_ov015_0218f3c4(struct Struct_ov015_0218f3c4_2* model) {
	switch (model->modelType_1c_) {
	case 0:
	case 1:
		return (float)model->pModelObjects_24_->animationTime_1c_ / 4096.0f;
	default:
		return (float)model->pModelObjects_24_->animationTime_1c_ / 4096.0f;
	}
}
