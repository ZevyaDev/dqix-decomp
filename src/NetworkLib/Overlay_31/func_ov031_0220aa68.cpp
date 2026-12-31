#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void ReferenceLibraryTag_02000b9c(unsigned int);

// USA: SetContextConnectionSecurity_ov031_0220aa68
extern "C" ARM void SetContextConnectionSecurity_ov031_0220aa68(unsigned char isSecure) {
    ReferenceLibraryTag_02000b9c(0x2000c44);
    void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
    if (connection) {
        *(unsigned char*)((char*)connection + 9) = isSecure;
    }
}
