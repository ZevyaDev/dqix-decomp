#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov001_0215758c_2 {
	int unknown_0_, unknown_4_, unknown_8_;
};

struct Struct_ov001_0215758c {
	struct Struct_ov001_0215758c_2 orbitPoints_0_[16];
	struct Struct_ov001_0215758c_2 targetPoints_c0_[16];
	int pointCount_180_;
};

// USA: AddEventCameraMotionPoint_ov001_0215758c
extern "C" ARM int AddEventCameraMotionPoint_ov001_0215758c(struct Struct_ov001_0215758c* cameraMotion, struct Struct_ov001_0215758c_2 orbit, struct Struct_ov001_0215758c_2 target) {
	if (cameraMotion->pointCount_180_ >= 16) {
		return 1;
	}
	memcpy(&cameraMotion->orbitPoints_0_[cameraMotion->pointCount_180_], &orbit, 0xc);
	memcpy(&cameraMotion->targetPoints_c0_[cameraMotion->pointCount_180_], &target, 0xc);
	cameraMotion->pointCount_180_++;
	return 0;
}
