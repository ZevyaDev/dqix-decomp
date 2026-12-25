#include <globaldefs.h>

#if defined(jpn)
#define FIELD_OFFSET 0x40fe
#else
#define FIELD_OFFSET 0x431e
#endif

// USA: ClearJoiningPlayerMask_ov017_02195520
extern "C" ARM void ClearJoiningPlayerMask_ov017_02195520(void* gameResources) {
    *(unsigned char*)((char*)gameResources + FIELD_OFFSET) = 0;
}
