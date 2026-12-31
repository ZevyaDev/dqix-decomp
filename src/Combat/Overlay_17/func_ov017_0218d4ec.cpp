#include <globaldefs.h>

#if defined(jpn)
#define FIELD_OFFSET 0x4111
#else
#define FIELD_OFFSET 0x4331
#endif

// USA: GetMemberVoiceOfVocationFlag_ov017_0218d4ec
extern "C" ARM int GetMemberVoiceOfVocationFlag_ov017_0218d4ec(void* gameResources, int memberIndex) {
    unsigned char* voiceOfVocationMembers = (unsigned char*)gameResources + FIELD_OFFSET;
    return *voiceOfVocationMembers & (1 << memberIndex);
}
