#include <globaldefs.h>

#if defined(jpn)
#define FIELD_OFFSET 0x448
#else
#define FIELD_OFFSET 0x658
#endif

// USA: ResetMenuIconDragState_ov017_0219aa5c
extern "C" ARM void ResetMenuIconDragState_ov017_0219aa5c(unsigned char* gameResources) {
	gameResources += 0x3000;
	gameResources[FIELD_OFFSET] = 0;
}
