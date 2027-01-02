#if defined(jpn)
enum { Enum_ov017_021a4cf0_1808 = 0x500, Enum_ov017_021a4cf0_1828 = 0x4c4, Enum_ov017_021a4cf0_1788 = 0x4ec };
#else
enum { Enum_ov017_021a4cf0_1808 = 0x710, Enum_ov017_021a4cf0_1828 = 0x724, Enum_ov017_021a4cf0_1788 = 0x6fc };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/EntryGetterTypes.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* GetNPCManager_0203cf4c(void);
struct NPCManager_0203dce4_2;
extern "C" struct NPC_0203dce4* GetNPCByIndex_0203dce4(struct NPCManager_0203dce4_2* npcManager, int index);
extern "C" int GetNPCData_02040528(int* npc);
extern "C" int* GetQuestManager_02094d6c(void);
extern "C" void UpdateNPCQuestAvailability_02095924(int* questManager, int npcId);
extern "C" void* func_0205ec34(void* arg0);
extern "C" int RunTrigger_020649b0(void* flagManager, int triggerType, void* triggerResult);
extern "C" void RunDeferredTriggerActions_0206f81c(void* triggerResult);
struct Struct_02000c9c_59;
extern "C" void ResetTalkTask_ov017_021b8d1c(void* talkTask);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

extern int gInteractionMemberIndex_ov017_021d76d8;
extern int gTalkTargetScriptKey_ov017_021d83a8;

struct Struct_ov017_021a4cf0 {
    int npcId_0_;
    char unknown_4_[0x14 - 0x4];
    int scriptKey_14_;
    char unknown_18_[0x34 - 0x18];
};

// USA: StartNPCTalk_ov017_021a4cf0
extern "C" ARM void StartNPCTalk_ov017_021a4cf0(char* gameResources) {
    void* npcManager = GetNPCManager_0203cf4c();
    short npcIndex = *(short*)((char*)&gInteractionMemberIndex_ov017_021d76d8 + 0x2);
    struct NPC_0203dce4* npc = GetNPCByIndex_0203dce4((struct NPCManager_0203dce4_2*)npcManager, npcIndex);
    if (npc == NULL) {
        return;
    }
    int* npcData = (int*)GetNPCData_02040528(&npc->flags_0_);
    if (npcData == NULL) {
        return;
    }
    void* talkTask = *(void**)(gameResources + 0x3000 + Enum_ov017_021a4cf0_1808);
    if (*((unsigned char*)talkTask + 0x130) != 0) {
        return;
    }
    int* questManager = GetQuestManager_02094d6c();
    unsigned short npcId = *(unsigned short*)npcData;
    UpdateNPCQuestAvailability_02095924(questManager, npcId & 0xff);
    GameState* gameState = GameState::GetInstance();
    unsigned short talkTargetNPCId = *(unsigned short*)npcData;
    *(int*)((char*)gameState + 0x5000 + Enum_ov017_021a4cf0_1828) = talkTargetNPCId;
    void* flagManager = func_0205ec34((char*)gameState + 0x5000);
    struct Struct_ov017_021a4cf0 triggerResult;
    triggerResult.npcId_0_ = *(unsigned short*)npcData;
    triggerResult.scriptKey_14_ = *(unsigned short*)&gTalkTargetScriptKey_ov017_021d83a8;
    if (RunTrigger_020649b0(flagManager, 0, &triggerResult)) {
        RunDeferredTriggerActions_0206f81c(&triggerResult);
        return;
    }
    ResetTalkTask_ov017_021b8d1c(*(void**)(gameResources + 0x3000 + Enum_ov017_021a4cf0_1808));
    *(int*)((char*)(*(void**)(gameResources + 0x3000 + Enum_ov017_021a4cf0_1808)) + 0x114) = (int)npcData;
    *(int*)((char*)(*(void**)(gameResources + 0x3000 + Enum_ov017_021a4cf0_1808)) + 0x124) = *(unsigned short*)&gTalkTargetScriptKey_ov017_021d83a8;
    AppendToQueue_020469b4((struct Queue_0201bdac_2*)(*(void**)(gameResources + 0x3000 + Enum_ov017_021a4cf0_1788)),
                      (struct QueueNode_0201bdac*)(*(void**)(gameResources + 0x3000 + Enum_ov017_021a4cf0_1808)));
}
