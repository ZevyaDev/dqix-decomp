#include <globaldefs.h>

// USA: SetMemberVoiceOfVocationFlag_ov017_0218d4b8
extern "C" ARM void SetMemberVoiceOfVocationFlag_ov017_0218d4b8(unsigned char* gameResources, int memberIndex) {
	gameResources += 0x4000;
#if defined(jpn)
	gameResources[0x111] |= (1 << memberIndex);
#else
	gameResources[0x331] |= (1 << memberIndex);
#endif
}
