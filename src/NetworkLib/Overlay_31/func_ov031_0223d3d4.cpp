#include <globaldefs.h>

struct Struct_ov031_0223d3d4 { unsigned char unknown_0_[0x36]; unsigned short releasedKeys_36_; };
struct Struct_ov031_02290d40_5 { unsigned char unknown_0_[4]; struct Struct_ov031_0223d3d4* pInputState_4_; };
extern struct Struct_ov031_02290d40_5 gInput_ov031_02290d40;

// USA: AreKeysReleased_ov031_0223d3d4
extern "C" ARM int AreKeysReleased_ov031_0223d3d4(int keys) {
	int isLidClosed = *(unsigned short*)0x27fffa8 & 0x8000;
	if (isLidClosed >> 15) {
		return 0;
	}
	int releasedKeys = gInput_ov031_02290d40.pInputState_4_->releasedKeys_36_;
	int matchingKeys = keys & releasedKeys;
	return (keys == matchingKeys) ? 1 : 0;
}
