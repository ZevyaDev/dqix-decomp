#include <globaldefs.h>

struct Struct_ov001_02157acc {
	unsigned char unknown_0_[0xc4];
	int pointCount_c4_;
	unsigned char unknown_c8_[0x464 - 0xc8];
	int isMoving_464_;
};

// USA: StartActorMotion_ov001_02157acc
extern "C" ARM void StartActorMotion_ov001_02157acc(struct Struct_ov001_02157acc* actorMotion) {
	if (actorMotion->pointCount_c4_ > 0) {
		actorMotion->isMoving_464_ = 1;
	}
}
