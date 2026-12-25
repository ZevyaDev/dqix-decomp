#include <globaldefs.h>

// USA: ClearMemberVoiceOfVocationFlag_ov017_0218d4d0
extern "C" ARM void ClearMemberVoiceOfVocationFlag_ov017_0218d4d0(void* gameResources, int memberIndex) {
    unsigned char* voiceOfVocationMembers = (unsigned char*)gameResources
#if defined(jpn)
        + 0x4111;
#else
        + 0x4331;
#endif
    *voiceOfVocationMembers &= ~(1 << memberIndex);
}
