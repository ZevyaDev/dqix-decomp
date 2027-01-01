#include <globaldefs.h>

struct Struct_ov011_02187da8 {
	char unknown_0_[0x39];
	unsigned char priority_39_;
};

// USA: SetMenuSpritePriority_ov023_021fb284
extern "C" ARM void SetMenuSpritePriority_ov023_021fb284(Struct_ov011_02187da8* menuSprite, int priority) {
	menuSprite->priority_39_ = priority;
}
