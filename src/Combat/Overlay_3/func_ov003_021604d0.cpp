#include <globaldefs.h>

#if defined(jpn)
struct Struct_ov003_0215fce8 { char unknown_0_[0x2cb]; unsigned char state_4a3_; };
#else
struct Struct_ov003_0215fce8 { char unknown_0_[0x4a3]; unsigned char state_4a3_; };
#endif

extern "C" void DrawPavoMenuWirelessEntryIcons_ov003_0216052c(Struct_ov003_0215fce8* pattyMenu);
extern "C" void DrawMemberListGenderIcons_ov003_02160678(Struct_ov003_0215fce8* pattyMenu);

// USA: DrawPattyPavoMenuIcons_ov003_021604d0
extern "C" ARM void DrawPattyPavoMenuIcons_ov003_021604d0(Struct_ov003_0215fce8* pattyMenu) {
	if (pattyMenu->state_4a3_ != 0) {
		DrawPavoMenuWirelessEntryIcons_ov003_0216052c(pattyMenu);
		DrawMemberListGenderIcons_ov003_02160678(pattyMenu);
	}
}
