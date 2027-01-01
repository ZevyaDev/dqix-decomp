#include <globaldefs.h>

extern void* gConnectionErrorCode_ov031_02290c9c;

// USA: SetConnectionErrorCode_ov031_0222ea14
extern "C" ARM void SetConnectionErrorCode_ov031_0222ea14(void* errorCode) {
    gConnectionErrorCode_ov031_02290c9c = errorCode;
}
