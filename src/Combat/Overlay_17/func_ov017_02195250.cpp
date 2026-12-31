#include <globaldefs.h>

#include "Combat/NameEntryQueue.h"

// USA: QueueJoinRequest_ov017_02195250
extern "C" ARM void QueueJoinRequest_ov017_02195250(void *gameResources, void *joiningPlayer) {
    Struct_ov017_02195250_2 *joinRecordHolder = (Struct_ov017_02195250_2 *) gameResources;
    Struct_ov017_021941fc *joinRequest           = (Struct_ov017_021941fc *) joiningPlayer;

    if (joinRecordHolder->pJoinRecord_441c_->state_0_ == 2 && joinRecordHolder->pJoinRecord_441c_->joinRequest_2_.joiningPlayerIndex_0_ == joinRequest->joiningPlayerIndex_0_) {
        joinRequest->isJoinInProgress_e_ = 1;
    } else {
        joinRequest->isJoinInProgress_e_ = 0;
    }
    for (int i = 0; i < joinRecordHolder->joinRequestCount_42f0_; i++) {
        if (joinRequest->joiningPlayerIndex_0_ == joinRecordHolder->joinRequests_42f1_[i].joiningPlayerIndex_0_) {
            CopyJoinRequest_ov017_02195214(&joinRecordHolder->joinRequests_42f1_[i], joinRequest);
            return;
        }
    }

    {
        Struct_ov017_02195250 *joinRecord = joinRecordHolder->pJoinRecord_441c_;
        if (joinRecord->state_0_ == 1 && joinRecord->joinRequest_2_.joiningPlayerIndex_0_ == joinRequest->joiningPlayerIndex_0_) {
            joinRecord->state_0_ = 0;
            joinRecord->joinMode_1_  = 0;
        }
    }
    if (joinRecordHolder->joinRequestCount_42f0_ < 3) {
        CopyJoinRequest_ov017_02195214(&joinRecordHolder->joinRequests_42f1_[joinRecordHolder->joinRequestCount_42f0_++], joinRequest);
    }
}
