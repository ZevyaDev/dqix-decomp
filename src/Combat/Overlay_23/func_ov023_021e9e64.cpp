#include <globaldefs.h>
#include "GameState/BattleRecordSnapshot.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);

// USA: SetScriptRefToCoupDeGraceCount_ov023_021e9e64
extern "C" ARM int SetScriptRefToCoupDeGraceCount_ov023_021e9e64(void* scriptRef) {
    BattleRecords_02061c04 records;
    GetBattleRecords_020ac4c0(&records);
    SetScriptRefInt_ov017_021d6134(scriptRef, records.coupDeGraceCount_1c_0_);
    return 1;
}
