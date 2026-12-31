#include <globaldefs.h>

extern int gKrakPotMenu_ov017_021d83ec;
extern "C" void DrawKrakPotMenu_ov006_021580b8(void*);

// USA: DrawKrakPotTask2D_ov017_021b1cc4
extern "C" ARM void DrawKrakPotTask2D_ov017_021b1cc4(void*) {
	if (gKrakPotMenu_ov017_021d83ec != 0) {
		DrawKrakPotMenu_ov006_021580b8((void*)gKrakPotMenu_ov017_021d83ec);
	}
}
