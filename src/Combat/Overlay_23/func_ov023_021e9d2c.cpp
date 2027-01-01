#include <globaldefs.h>
#include "GameState/BattleRecordSnapshot.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);

// USA: SetScriptRefToFleeAttemptCount_ov023_021e9d2c
extern "C" ARM int SetScriptRefToFleeAttemptCount_ov023_021e9d2c(void* scriptRef) {
    BattleRecords_02061c04 records;
    GetBattleRecords_020ac4c0(&records);
    SetScriptRefInt_ov017_021d6134(scriptRef, records.fleeAttemptCount_34_0_);
    return 1;
}
