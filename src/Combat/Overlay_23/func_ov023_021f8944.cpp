#include <globaldefs.h>

extern "C" void RedrawMenuWindow_ov023_021f809c(void* window, int menu, int arg2, int arg3);

struct Struct_ov004_0215f6f4 { char unknown_0_[0xe2]; unsigned short windowPalette_e2_; };

// USA: SetMenuWindowPalette_ov023_021f8944
extern "C" ARM void SetMenuWindowPalette_ov023_021f8944(struct Struct_ov004_0215f6f4* window, int menu, int palette, int isRedrawNeeded) {
	palette &= 0xf;
	window->windowPalette_e2_ = palette;
	if (isRedrawNeeded != 0) RedrawMenuWindow_ov023_021f809c(window, menu, palette, isRedrawNeeded);
}
