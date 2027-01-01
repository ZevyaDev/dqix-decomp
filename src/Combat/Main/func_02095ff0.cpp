#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
struct Struct_02095ff0;
extern "C" void AddCompletedQuestCount_020a0364(struct Struct_02095ff0* records, unsigned int count);
extern "C" ARM int GetBattleRecords_020ac4c0(void* records);
extern "C" ARM int SetBattleRecords_020ac494(void* records);
extern "C" ARM void SetQuestBit_0209609c(int questManager, unsigned char* questBits, int questId);
extern "C" ARM int IsQuestBitSet_02096100(int questManager, unsigned char* questBits, int questId);

// USA: RecordQuestCompletion_02095ff0
extern "C" ARM void RecordQuestCompletion_02095ff0(void* questManager, int questId) {
    unsigned char records[0xb0];
    if (questId > 0xcc || questId < 0) return;

    void* flagManager = func_0205ec34();
    if (func_0206dfb0((int)flagManager, (unsigned char*)flagManager + 0x8c, 0x1138)) {
        short* completionCounter = (short*)((char*)flagManager + 0x2ca);
        *completionCounter = *completionCounter + 1;
    }

    if (!IsQuestBitSet_02096100((int)questManager, (unsigned char*)questManager + 0x84, questId)) {
        GetBattleRecords_020ac4c0(records);
        AddCompletedQuestCount_020a0364((struct Struct_02095ff0*)records, 1);
        SetBattleRecords_020ac494(records);
    }

    SetQuestBit_0209609c((int)questManager, (unsigned char*)questManager + 0x84, questId);
}
