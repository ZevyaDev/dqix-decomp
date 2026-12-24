#include <globaldefs.h>

extern int gKrakPotMenu_ov017_021d83ec;
#if defined(jpn)
#define func_ov006_021580b8 func_ov006_02159668
#endif
extern "C" void func_ov006_021580b8(void*);

// USA: DrawKrakPotTask2D_ov017_021b1cc4
extern "C" ARM void DrawKrakPotTask2D_ov017_021b1cc4(void*) {
	if (gKrakPotMenu_ov017_021d83ec != 0) {
		func_ov006_021580b8((void*)gKrakPotMenu_ov017_021d83ec);
	}
}
