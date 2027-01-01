#include <globaldefs.h>

struct Struct_ov015_0218f408 {
	char unknown_0_[0x24];
	int normalizedAnimationTime_24_;
};

struct Struct_ov015_0218f408_2 {
	char unknown_0_[0x1c];
	unsigned char modelType_1c_;
	char unknown_1d_[0x24 - 0x1d];
	struct Struct_ov015_0218f408* pModelObjects_24_;
};

// USA: GetViewerNormalizedAnimationTime_ov015_0218f408
extern "C" ARM float GetViewerNormalizedAnimationTime_ov015_0218f408(struct Struct_ov015_0218f408_2* model) {
	switch (model->modelType_1c_) {
	case 0:
	case 1:
		return (float)model->pModelObjects_24_->normalizedAnimationTime_24_ / 4096.0f;
	default:
		return (float)model->pModelObjects_24_->normalizedAnimationTime_24_ / 4096.0f;
	}
}
