#include <globaldefs.h>
#include "Combat/NameEntryQueue.h"

// USA: IsPlayerJoinPending_ov017_02195550
extern "C" ARM int IsPlayerJoinPending_ov017_02195550(unsigned char* gameResources) {
    Struct_ov017_02195250_2* joinRecordHolder = (Struct_ov017_02195250_2*)gameResources;
    if (joinRecordHolder->joiningPlayerMask_431e_ != 0) return 1;
    if (joinRecordHolder->pJoinRecord_441c_->state_0_ != 0) return 1;
    return joinRecordHolder->joinRequestCount_42f0_ != 0;
}
