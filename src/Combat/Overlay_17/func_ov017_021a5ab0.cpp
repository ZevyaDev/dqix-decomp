#include <globaldefs.h>

extern void* gFieldMenu_ov017_021d83ac;
#if defined(jpn)
#define func_ov002_0215b6c0 func_ov002_0215c914
#endif
extern "C" void func_ov002_0215b6c0(void*);

// USA: func_ov017_021a5ab0
extern "C" ARM void func_ov017_021a5ab0(void*) {
	if (gFieldMenu_ov017_021d83ac != 0) {
		func_ov002_0215b6c0(gFieldMenu_ov017_021d83ac);
	}
}
