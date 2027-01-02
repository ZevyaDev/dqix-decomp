#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_02109404_3 {
    unsigned char unknown_0_;
    unsigned char isCountOnly_1_;
    unsigned char isExtraQuest_2_;
    unsigned char unknown_3_[3];
    unsigned short entryCount_6_;
};
struct Struct_02095364 {
    unsigned short questId_0_0_ : 9;
    unsigned short isNonStoryQuest_1_1_ : 1;
    unsigned short isExtraQuest_1_2_ : 1;
    unsigned short isRepeatable_1_3_ : 1;
    unsigned short unknown_1_4_ : 1;
    unsigned short unknown_1_5_ : 3;
};
struct Struct_02109418_2 {
    char unknown_0_[0xa8];
    Struct_02095364* pQuestSummaries_a8_;
};
extern Struct_02109404_3 gQuestScriptContext_02109404 __attribute__((aligned(4)));
extern Struct_02109418_2 gQuestManager_02109418;
extern short gLookedUpQuestId_020f13d8;

// USA: RunQuestSummaryCommand_02095364
extern "C" ARM int RunQuestSummaryCommand_02095364(Script::Parameter* params) {
    if (gQuestScriptContext_02109404.isCountOnly_1_ != 0) {
        gQuestScriptContext_02109404.entryCount_6_++;
        return 1;
    }
    unsigned short questId = params[0].ToInt();
    unsigned short isNonStoryQuest = params[5].ToInt();
    unsigned short isRepeatable = params[7].ToInt();
    unsigned short isExtraQuest = params[8].ToInt();
    unsigned short var4 = params[9].ToInt();
    Struct_02095364* questSummaries = gQuestManager_02109418.pQuestSummaries_a8_;
    if (questSummaries != 0) {
        int summaryIndex = gQuestScriptContext_02109404.entryCount_6_;
        questSummaries[summaryIndex].questId_0_0_ = questId;
        questSummaries[summaryIndex].isNonStoryQuest_1_1_ = isNonStoryQuest;
        questSummaries[summaryIndex].isRepeatable_1_3_ = isRepeatable;
        questSummaries[summaryIndex].isExtraQuest_1_2_ = isExtraQuest;
        questSummaries[summaryIndex].unknown_1_4_ = var4;
    }
    int newEntryCount = gQuestScriptContext_02109404.entryCount_6_ + 1;
    int lookedUpQuestId = gLookedUpQuestId_020f13d8;
    gQuestScriptContext_02109404.entryCount_6_ = newEntryCount;
    if (lookedUpQuestId >= 0 && questId == lookedUpQuestId)
        gQuestScriptContext_02109404.isExtraQuest_2_ = isExtraQuest != 0;
    return 1;
}
