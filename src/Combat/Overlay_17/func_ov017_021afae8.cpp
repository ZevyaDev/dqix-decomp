#include <globaldefs.h>

// USA: SetJoinPlayerPrepared_ov017_021afae8
extern "C" ARM void SetJoinPlayerPrepared_ov017_021afae8(unsigned char* joinTask, int senderIndex) {
    joinTask[0x1f] |= (1 << senderIndex);
}
