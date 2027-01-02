#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

struct Struct_02109404_7 {
    char unknown_0_;
    unsigned char isCountOnly_1_;
    unsigned char isExtraQuest_2_;
    char unknown_3_[3];
    unsigned short entryCount_6_;
};
extern struct Struct_02109404_7 gQuestScriptContext_02109404;
extern short gLookedUpQuestId_020f13d8;
extern char gQuestScriptOpcodes_020f13fc[];

// USA: LookUpExtraQuestFlag_02095870
extern "C" ARM int LookUpExtraQuestFlag_02095870(void* questManager, struct Struct_02013fb4* questOrderData, int questOrderSize, int questId, unsigned char* isExtraQuest) {
    char runner[0x430];

    gQuestScriptContext_02109404.entryCount_6_ = 0;
    gQuestScriptContext_02109404.isCountOnly_1_ = 0;
    gQuestScriptContext_02109404.isExtraQuest_2_ = 0;
    gLookedUpQuestId_020f13d8 = (short)questId;

    if (questId <= 0) {
        return 1;
    }

    ((Script*)((struct Struct_0201f040*)runner))->Initialize();
    ((Script*)runner)->SetOpcodeLookup((Script::OpcodeLookupEntry*)gQuestScriptOpcodes_020f13fc);
    ((Script*)((struct Struct_0201f040_2*)runner))->Load(questOrderData, questOrderSize);
    ((Script*)((struct Struct_0201f040_3*)runner))->Execute();

    *isExtraQuest = gQuestScriptContext_02109404.isExtraQuest_2_;
    return 0;
}
