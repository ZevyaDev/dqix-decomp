#include <globaldefs.h>

#if defined(jpn)
#define FIELD_OFFSET 0x4111
#else
#define FIELD_OFFSET 0x4331
#endif

// USA: ClearVoiceOfVocationFlags_ov017_0218d500
extern "C" ARM void ClearVoiceOfVocationFlags_ov017_0218d500(void* gameResources) {
    *(unsigned char*)((char*)gameResources + FIELD_OFFSET) = 0;
}
