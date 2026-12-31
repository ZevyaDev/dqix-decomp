#include <globaldefs.h>

// USA: SetJoinPlayerReadyToFinish_ov017_021afb34
extern "C" ARM void SetJoinPlayerReadyToFinish_ov017_021afb34(void* joinTask, int senderIndex) {
    unsigned char* joinTaskBytes = (unsigned char*)joinTask;
    joinTaskBytes[0x27] |= (1 << senderIndex);
    int i;
    for (i = 1; i < 4; i++) {
        if ((joinTaskBytes + i)[0x1b] == 1) {
            if (!(joinTaskBytes[0x27] & (1 << i))) break;
        }
    }
    joinTaskBytes[0x27] |= 0x10;
}
