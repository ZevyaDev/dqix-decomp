#include <globaldefs.h>

struct Struct_ov005_02156ecc_2 { int x_0_; int y_4_; int z_8_; };
struct Struct_ov005_02156ecc { char unknown_0_[0x1c]; int positionX_1c_; int positionY_20_; int positionZ_24_; };

// USA: SetItemSpritePosition_ov005_02157174
extern "C" ARM void SetItemSpritePosition_ov005_02157174(Struct_ov005_02156ecc* itemSprite, Struct_ov005_02156ecc_2* position) {
	itemSprite->positionX_1c_ = position->x_0_;
	itemSprite->positionY_20_ = position->y_4_;
	itemSprite->positionZ_24_ = position->z_8_;
}
