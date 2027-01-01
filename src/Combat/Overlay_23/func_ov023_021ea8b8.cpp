#include <globaldefs.h>

extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, unsigned int);

// USA: SetScriptRefToBattleRecordsCommentCount_ov023_021ea8b8
extern "C" ARM int SetScriptRefToBattleRecordsCommentCount_ov023_021ea8b8(void* scriptRef) {
    unsigned char records[0xb0];
    GetBattleRecords_020ac4c0(records);
    unsigned int packedCounts = *(unsigned int*)(records + 0x20);
    SetScriptRefInt_ov017_021d6134(scriptRef, packedCounts >> 0x10);
    return 1;
}
