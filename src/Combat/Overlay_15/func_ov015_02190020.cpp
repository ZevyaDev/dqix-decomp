#include <globaldefs.h>

struct Struct_ov015_02190020 {
	char unknown_0_[0x1c];
	unsigned char modelType_1c_;
	char unknown_1d_[0x24 - 0x1d];
	int* pModelObjects_24_;
	char unknown_28_[0x2c - 0x28];
	unsigned char reloadState_2c_;
	char unknown_2d_[0x3c - 0x2d];
	unsigned char hairColor_3c_;
};

// USA: SetViewerModelHairColor_ov015_02190020
extern "C" ARM void SetViewerModelHairColor_ov015_02190020(struct Struct_ov015_02190020* model, unsigned char hairColor) {
	char* modelObjectsBytes;
	if (model->modelType_1c_ != 0 && model->modelType_1c_ != 1) {
		return;
	}
	if (model->hairColor_3c_ == hairColor) {
		return;
	}
	modelObjectsBytes = (char*)model->pModelObjects_24_ + 0x200;
	*(short*)(modelObjectsBytes + 0xb2) = -1;
	model->hairColor_3c_ = hairColor;
	model->reloadState_2c_ = 1;
}
