#include <globaldefs.h>

// USA: ResetCoOpDeGracePromptSlide_ov000_02180b3c
extern "C" ARM void ResetCoOpDeGracePromptSlide_ov000_02180b3c(void* battleUI) {
	*(int*)((char*)battleUI + 0x934) = 0;
	*(int*)((char*)battleUI + 0x930) = 0x180;
}
