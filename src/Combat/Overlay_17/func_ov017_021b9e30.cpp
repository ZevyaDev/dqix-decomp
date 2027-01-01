#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct Struct_ov017_021d8438_3 {
    unsigned char unknown_0_, unknown_1_, unknown_2_, unknown_3_;
    int unknown_4_, unknown_8_, unknown_c_, pOverrideText_10_;
    void* unknown_14_;
    int unknown_18_, unknown_1c_, unknown_20_;
};
struct Struct_ov017_021d7c54_2 { signed char questId_0_; signed char unknown_1_; };
extern Struct_ov017_021d8438_3 gTalkScriptState_ov017_021d8438;
extern Struct_ov017_021d7c54_2 gTalkScriptMatchedQuestIds_ov017_021d7c54;
struct FlagManager_0205faf4_3;
struct Struct_0205faf4_4;
struct FlagManager_0205faf4_13;
extern "C" FlagManager_0205faf4_3* func_0205ec34(GameState*);
extern "C" int IsQuestAvailableToPlayer_0206e31c(int, int);
extern "C" int GetQuestState_0206e120(FlagManager_0205faf4_3*, int);
extern "C" int IsQuestMarkedCancelled_0206e260(Struct_0205faf4_4*, int);
extern "C" int IsQuestUnlocked_0206e2dc(FlagManager_0205faf4_13*, int);
extern "C" int SetTalkTextIfKeyMatches_ov017_021b9bcc(int, const void*);
static inline int inline_ov017_021b9e30(FlagManager_0205faf4_3* arg0, int arg1, int arg2) {
    return GetQuestState_0206e120(arg0, arg1) == arg2;
}

// USA: RunSetQuestTalkTextCommand_ov017_021b9e30
extern "C" ARM int RunSetQuestTalkTextCommand_ov017_021b9e30(Script::Parameter* params, int numParams) {
    if (gTalkScriptState_ov017_021d8438.pOverrideText_10_) return 1;
    if (gTalkScriptState_ov017_021d8438.unknown_1_) return 1;
    if (gTalkScriptMatchedQuestIds_ov017_021d7c54.unknown_1_ > -1) return 1;
    FlagManager_0205faf4_3* flagManager = func_0205ec34(GameState::GetInstance());
    int questId = params->ToInt();
    if (!IsQuestAvailableToPlayer_0206e31c((int)flagManager, questId)) return 1;
    if (gTalkScriptMatchedQuestIds_ov017_021d7c54.questId_0_ != questId && gTalkScriptMatchedQuestIds_ov017_021d7c54.questId_0_ > -1 && !inline_ov017_021b9e30(flagManager, questId, 1) && !inline_ov017_021b9e30(flagManager, questId, 2)) {
        if (!inline_ov017_021b9e30(flagManager, gTalkScriptMatchedQuestIds_ov017_021d7c54.questId_0_, 3) || !inline_ov017_021b9e30(flagManager, questId, 3) || gTalkScriptMatchedQuestIds_ov017_021d7c54.questId_0_ > questId) return 1;
    }
    Script::Parameter* stateParam = params + 1;
    params += 2;
    switch (stateParam->ToInt()) {
    case -1:
        if (!inline_ov017_021b9e30(flagManager, questId, 0)) return 1;
        break;
    case 0:
        if (!inline_ov017_021b9e30(flagManager, questId, 2)) return 1;
        break;
    case 1:
        if (!IsQuestMarkedCancelled_0206e260((Struct_0205faf4_4*)flagManager, questId)) return 1;
        break;
    case 2:
        if (!inline_ov017_021b9e30(flagManager, questId, 3)) return 1;
        break;
    case 3:
        if (!inline_ov017_021b9e30(flagManager, questId, 1)) return 1;
        break;
    case 4:
        if (!IsQuestUnlocked_0206e2dc((FlagManager_0205faf4_13*)flagManager, questId) || !inline_ov017_021b9e30(flagManager, questId, 0)) return 1;
        break;
    }
    if (numParams >= 5) {
        int var3 = params->ToInt();
        params++;
        if (var3) {
            if (GameState::GetInstance()->IsMorningDayOrEvening()) return 1;
            gTalkScriptState_ov017_021d8438.unknown_2_ = 1;
        }
    } else if (gTalkScriptState_ov017_021d8438.unknown_2_) return 0;
    int lineKey = params->ToInt();
    const char* text = params[1].ToString();
    if (!text) return 0;
    if (SetTalkTextIfKeyMatches_ov017_021b9bcc(lineKey, text)) gTalkScriptMatchedQuestIds_ov017_021d7c54.questId_0_ = questId;
    return 1;
}
