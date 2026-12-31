#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov001_02157964_2 {
	int unknown_0_, unknown_4_, unknown_8_;
};

struct Struct_ov001_02157964 {
	struct Struct_ov001_02157964_2 points_0_[16];
	int unknown_c0_;
	int pointCount_c4_;
};

// USA: AddActorMotionPoint_ov001_02157964
extern "C" ARM int AddActorMotionPoint_ov001_02157964(struct Struct_ov001_02157964* actorMotion, struct Struct_ov001_02157964_2 position) {
	if (actorMotion->pointCount_c4_ >= 16) {
		return 1;
	}
	memcpy(&actorMotion->points_0_[actorMotion->pointCount_c4_], &position, 0xc);
	actorMotion->pointCount_c4_++;
	return 0;
}
