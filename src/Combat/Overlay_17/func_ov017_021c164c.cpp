#include <globaldefs.h>

extern int gAbbeyMenu_ov017_021d8478;
extern "C" void DrawAbbeyEffect_ov003_02154f80(void);

// USA: DrawAbbeyTask3D_ov017_021c164c
extern "C" ARM void DrawAbbeyTask3D_ov017_021c164c(void*) {
	if (gAbbeyMenu_ov017_021d8478 != 0) {
		DrawAbbeyEffect_ov003_02154f80();
	}
}
