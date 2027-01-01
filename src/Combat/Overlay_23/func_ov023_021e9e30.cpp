#include <globaldefs.h>
#include "GameState/BattleRecordSnapshot.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void* value, int number);

// USA: SetScriptRefToCoOpDeGraceCount_ov023_021e9e30
extern "C" ARM int SetScriptRefToCoOpDeGraceCount_ov023_021e9e30(void* scriptRef) {
    BattleRecords_02061c04 records;
    GetBattleRecords_020ac4c0(&records);
    SetScriptRefInt_ov017_021d6134(scriptRef, records.coOpDeGraceCount_28_0_);
    return 1;
}
