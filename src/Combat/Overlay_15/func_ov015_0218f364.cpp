#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_ov015_0218f364 {
	char unknown_0_[0x1c];
	unsigned char modelType_1c_;
	char unknown_1d_[0x24 - 0x1d];
	void* pModelObjects_24_;
	char unknown_28_[0x44 - 0x28];
	int animationFlags_44_;
};

// USA: SetViewerModelAnimation_ov015_0218f364
extern "C" ARM void SetViewerModelAnimation_ov015_0218f364(struct Struct_ov015_0218f364* model, void* animationName) {
	unsigned char modelType = model->modelType_1c_;
	switch (modelType) {
	case 0:
	case 1:
		((Object3D*)model->pModelObjects_24_)->MaybeSetRegularAnimation((char const*)animationName, model->animationFlags_44_ | 8);
		return;
	default:
		((Object3D*)model->pModelObjects_24_)->MaybeSetRegularAnimation((char const*)animationName, model->animationFlags_44_ | 8);
		return;
	}
}
