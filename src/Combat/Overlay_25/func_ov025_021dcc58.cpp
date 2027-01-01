#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021dcc58_24576 = 0x7000, Enum_ov025_021dcc58_3659 = 0x3b };
#else
enum { Enum_ov025_021dcc58_24576 = 0x6000, Enum_ov025_021dcc58_3659 = 0xe4b };
#endif

// USA: SetRedirectStep_ov025_021dcc58
extern "C" ARM void SetRedirectStep_ov025_021dcc58(void* battleScene, unsigned char redirectStep) {
	unsigned char* battleSceneBytes = (unsigned char*)battleScene;
	(battleSceneBytes + Enum_ov025_021dcc58_24576)[Enum_ov025_021dcc58_3659] = redirectStep;
}
