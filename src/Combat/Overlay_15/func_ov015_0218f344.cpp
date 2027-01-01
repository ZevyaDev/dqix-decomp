#include <globaldefs.h>

struct Struct_ov015_0218f344 {
	char unknown_0_[0xc];
	int loadedAnimationPackageList_c_;
};

struct Struct_ov015_0218f344_2 {
	char unknown_0_[0x1c];
	unsigned char modelType_1c_;
	char unknown_1d_[0x24 - 0x1d];
	struct Struct_ov015_0218f344* pModelObjects_24_;
};

// USA: GetViewerAnimationPackageList_ov015_0218f344
extern "C" ARM int GetViewerAnimationPackageList_ov015_0218f344(struct Struct_ov015_0218f344_2* model) {
	unsigned char modelType = model->modelType_1c_;
	switch (modelType) {
	case 0:
	case 1:
		return model->pModelObjects_24_->loadedAnimationPackageList_c_;
	default:
		return model->pModelObjects_24_->loadedAnimationPackageList_c_;
	}
}
