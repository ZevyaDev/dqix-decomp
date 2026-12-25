#include <globaldefs.h>

// USA: SetJoinPlayerStatesApplied_ov017_021afafc
extern "C" ARM void SetJoinPlayerStatesApplied_ov017_021afafc(unsigned char* joinTask, int senderIndex) {
    joinTask[0x20] |= (1 << senderIndex);
}
