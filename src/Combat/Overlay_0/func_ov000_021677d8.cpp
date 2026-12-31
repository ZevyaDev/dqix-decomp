#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x5b00
#else
#define REGION_OFFSET_0 0x5910
#endif


// USA: GetMemberFieldPosition_ov000_021677d8
extern "C" ARM void* GetMemberFieldPosition_ov000_021677d8(void* battleScene, int memberObjectIndex) {
    if (memberObjectIndex >= 0) {
        if (memberObjectIndex < 4) {
            return (char*)battleScene + REGION_OFFSET_0 + memberObjectIndex * 0x10;
        }
    }
    return (void*)0;
}
