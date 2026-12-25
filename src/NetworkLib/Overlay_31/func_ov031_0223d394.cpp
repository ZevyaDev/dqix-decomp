#include <globaldefs.h>

struct Struct_ov031_0223d394 { unsigned char unknown_0_[0x34]; unsigned short pressedOrRepeatedKeys_34_; };
struct Struct_ov031_02290d40_4 { unsigned char unknown_0_[4]; struct Struct_ov031_0223d394* pInputState_4_; };
extern struct Struct_ov031_02290d40_4 gInput_ov031_02290d40;

// USA: AreKeysPressedOrRepeated_ov031_0223d394
extern "C" ARM int AreKeysPressedOrRepeated_ov031_0223d394(int keys) {
	int isLidClosed = *(unsigned short*)0x27fffa8 & 0x8000;
	if (isLidClosed >> 15) {
		return 0;
	}
	int pressedOrRepeatedKeys = gInput_ov031_02290d40.pInputState_4_->pressedOrRepeatedKeys_34_;
	int matchingKeys = keys & pressedOrRepeatedKeys;
	return (keys == matchingKeys) ? 1 : 0;
}
