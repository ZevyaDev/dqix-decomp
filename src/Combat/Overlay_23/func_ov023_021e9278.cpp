#include <globaldefs.h>

extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void SetScriptRefInt_ov017_021d6134(void* value, int number);

// USA: SetScriptRefToBattleRecordsBit_ov023_021e9278
extern "C" ARM int SetScriptRefToBattleRecordsBit_ov023_021e9278(void* args) {
    char records[0xb0];
    GetBattleRecords_020ac4c0(records);
    int isBitSet = 0;
    int recordsBitIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    unsigned int bits = *(unsigned int*)(records + 0x4c + (recordsBitIndex / 32) * 4);
    if (bits & (1 << (recordsBitIndex % 32))) {
        isBitSet = 1;
    }
    if (isBitSet != 0) {
        SetScriptRefInt_ov017_021d6134((char*)args + 8, 1);
    } else {
        SetScriptRefInt_ov017_021d6134((char*)args + 8, 0);
    }
    return 1;
}
