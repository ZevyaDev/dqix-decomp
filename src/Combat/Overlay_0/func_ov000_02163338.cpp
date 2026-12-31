#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xb40
#else
#define REGION_OFFSET_0 0x950
#endif


// USA: SetFleeResult_ov000_02163338
extern "C" ARM void SetFleeResult_ov000_02163338(unsigned char* battleScene, unsigned char fleeResult) {
    *(battleScene + 0x5000 + REGION_OFFSET_0) = fleeResult;
}
