#include <globaldefs.h>

extern int gAbbeyMenu_ov017_021d8478;
extern "C" void DrawAbbeyMenu_ov003_02154eec(void);

// USA: DrawAbbeyTask2D_ov017_021c162c
extern "C" ARM void DrawAbbeyTask2D_ov017_021c162c(void*) {
	if (gAbbeyMenu_ov017_021d8478 != 0) {
		DrawAbbeyMenu_ov003_02154eec();
	}
}
