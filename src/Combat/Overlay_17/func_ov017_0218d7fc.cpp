#include <globaldefs.h>

// USA: ClearFieldRecoveryRequest_ov017_0218d7fc
extern "C" ARM void ClearFieldRecoveryRequest_ov017_0218d7fc(unsigned char* recoveryRequest) {
    recoveryRequest[0] = 0;
    recoveryRequest[1] = 0;
    *(unsigned short*)(recoveryRequest + 2) = 0;
    recoveryRequest[4] = 0;
    recoveryRequest[5] = 0;
}
