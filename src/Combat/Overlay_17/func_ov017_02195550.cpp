#include <globaldefs.h>
#include "Combat/NameEntryQueue.h"

// USA: func_ov017_02195550
extern "C" ARM int func_ov017_02195550(unsigned char* arg0) {
    Struct_ov017_02195250_2* var0 = (Struct_ov017_02195250_2*)arg0;
    if (var0->joiningPlayerMask_431e_ != 0) return 1;
    if (var0->pJoinRecord_441c_->state_0_ != 0) return 1;
    return var0->joinRequestCount_42f0_ != 0;
}
