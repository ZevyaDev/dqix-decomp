#include <globaldefs.h>

extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int SetBattleRecords_020ac494(void* records);

// USA: SetBattleRecordsBitFromScript_ov023_021e92f0
extern "C" ARM int SetBattleRecordsBitFromScript_ov023_021e92f0(void* args) {
    unsigned char records[0xb0];
    GetBattleRecords_020ac4c0(records);
    int recordsBitIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int wordIndex = recordsBitIndex / 32;
    int bitIndex = recordsBitIndex % 32;
    unsigned int* recordsBits = (unsigned int*)(records + 0x4c);
    recordsBits[wordIndex] = recordsBits[wordIndex] | (1 << bitIndex);
    SetBattleRecords_020ac494(records);
    return 1;
}
