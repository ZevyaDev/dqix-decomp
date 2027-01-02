#include <globaldefs.h>

extern "C" void BuildConstantSpeedMotionPath_ov001_021579ac(void* actorMotion);
extern "C" void UpdateActorMotion_ov001_02157ae0(void* actorMotion, void* position, void* rotationY);

struct Struct_ov001_02157acc {
	unsigned char unknown_0_[0xc4];
	int pointCount_c4_;
	unsigned char unknown_c8_[0x464 - 0xc8];
	int isMoving_464_;
};
extern "C" void StartActorMotion_ov001_02157acc(struct Struct_ov001_02157acc* actorMotion);

struct Struct_ov001_0215944c {
	unsigned char unknown_0_[0x48];
	int unknown_48_;
	unsigned char unknown_4c_[0x74 - 0x4c];
	int position_74_;
	unsigned char unknown_78_[0x84 - 0x78];
	int rotationY_84_;
	unsigned char unknown_88_[0x11c - 0x88];
	unsigned char actorMotion_11c_[1];
	unsigned char unknown_11d_[0x580 - 0x11d];
	int unknown_580_;
};

// USA: func_ov001_0215944c
extern "C" ARM int func_ov001_0215944c(void* arg0, struct Struct_ov001_0215944c* arg1) {
	if (arg1->unknown_48_ <= 0) {
		BuildConstantSpeedMotionPath_ov001_021579ac(&arg1->actorMotion_11c_);
		StartActorMotion_ov001_02157acc((struct Struct_ov001_02157acc*)&arg1->actorMotion_11c_);
		arg1->unknown_48_ = 1;
	}
	UpdateActorMotion_ov001_02157ae0(&arg1->actorMotion_11c_, &arg1->position_74_, &arg1->rotationY_84_);
	int var0 = (arg1->unknown_580_ == 0) ? 1 : 0;
	if (var0) {
		var0 = 0;
		arg1->unknown_48_ = var0;
	} else {
		var0 = 1;
	}
	return var0;
}
