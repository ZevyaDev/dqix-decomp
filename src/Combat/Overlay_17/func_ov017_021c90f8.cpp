#include <globaldefs.h>

struct Struct_ov017_021c8f3c_3 { unsigned short fieldMonsterId_0_; short facingAngle_2_; unsigned short positionX_4_; unsigned short positionY_6_; unsigned short positionZ_8_; unsigned char state_a_; };

// USA: CopyFieldMonsterPlacement_ov017_021c90f8
extern "C" ARM void CopyFieldMonsterPlacement_ov017_021c90f8(Struct_ov017_021c8f3c_3* destination, Struct_ov017_021c8f3c_3* source) {
	destination->fieldMonsterId_0_ = source->fieldMonsterId_0_;
	destination->facingAngle_2_ = source->facingAngle_2_;
	destination->positionX_4_ = source->positionX_4_;
	destination->positionY_6_ = source->positionY_6_;
	destination->positionZ_8_ = source->positionZ_8_;
	destination->state_a_ = source->state_a_;
}
