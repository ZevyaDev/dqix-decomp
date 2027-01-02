#include <globaldefs.h>
#include "GameState/BattleRecordSnapshot.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);

// USA: SetScriptRefToPartyWipeCount_ov023_021e9e98
extern "C" ARM int SetScriptRefToPartyWipeCount_ov023_021e9e98(void* scriptRef) {
    BattleRecords_02061c04 records;
    GetBattleRecords_020ac4c0(&records);
    SetScriptRefInt_ov017_021d6134(scriptRef, records.partyWipeCount_40_0_);
    return 1;
}
