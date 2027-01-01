// USA: UploadPendingPattyPavoIndexBuffer_ov003_0216720c
#include <globaldefs.h>
#include "Graphics/BGLayer.h"
#if defined(jpn)
enum { Enum_ov003_0216720c_1124 = 0x28c };
enum { Enum_ov003_0216720c_808 = 0x210 };
#else
enum { Enum_ov003_0216720c_1124 = 0x464 };
enum { Enum_ov003_0216720c_808 = 0x328 };
#endif


extern "C" ARM void UploadPendingPattyPavoIndexBuffer_ov003_0216720c(char* pattyMenu) {
    if (*(int*)(pattyMenu + Enum_ov003_0216720c_1124) & 0x40000) {
        ((BGLayer*)(*(char**)(pattyMenu + Enum_ov003_0216720c_808) + 0x40))->UploadIndexBuffer((const void*)(0));
        *(int*)(pattyMenu + Enum_ov003_0216720c_1124) &= ~0x40000;
    }
}
