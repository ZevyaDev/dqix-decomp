#include <globaldefs.h>

// USA: ResetPartyTrickWindowPalettes_ov017_0219a644
extern "C" ARM void ResetPartyTrickWindowPalettes_ov017_0219a644(void* gameResources, int) {
	unsigned char i;
	for (i = 0; i < 4; i++) {
		*(short*)((char*)gameResources + i * 0xe0 +
#if defined(jpn)
        0x3b96
#else
        0x3db6
#endif
        ) = 0;
	}
}
