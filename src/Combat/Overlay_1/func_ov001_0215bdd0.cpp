#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" int ResolveEventObjectIndex_ov001_0215ad2c(int scriptObjectId);
extern "C" void ResetEventObjectSlot_ov001_0215acb4(void* eventObjectSlot);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" int SetEventObjectSlotObject_ov001_02164214(void* eventObjectSlots, int actorIndex, int objectType, int objectIndex, int object);
extern "C" int SetEventObjectSlotNPC_ov001_02164248(void* eventObjectSlots, int actorIndex, int objectType, int objectIndex, int npc);

#include "Combat/EntryGetterTypes.h"
struct NPCManager_0203dce4_2;
extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" struct NPC_0203dce4* GetNPCByIndex_0203dce4(struct NPCManager_0203dce4_2* npcManager, int index);

struct Struct_ov001_02165880_10 { void* unknown_0_; char* pEventObjectSlots_4_; };
extern Struct_ov001_02165880_10 data_ov001_02165880;

// USA: RunSetEventObjectSlotScriptCommand_ov001_0215bdd0
extern "C" ARM int RunSetEventObjectSlotScriptCommand_ov001_0215bdd0(char* args) {
    GameState* gameState = GameState::GetInstance();
    int objectIndex;
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    objectIndex = GetScriptValueAsInt_ov017_021d60f4(args + 0x8);
    int objectType = GetScriptValueAsInt_ov017_021d60f4(args + 0x10);
    objectIndex = ResolveEventObjectIndex_ov001_0215ad2c(objectIndex);

    ResetEventObjectSlot_ov001_0215acb4(data_ov001_02165880.pEventObjectSlots_4_ + (actorIndex << 4));

    if (objectType == 0 || objectType == 1 || (unsigned)(objectType - 4) <= 1) {
        GameObject* object = NULL;
        if (objectType == 0) {
            object = gameState->GetGameObjectByIndex(GetProtagonistObjectIndex_020100a8(gameState));
        } else if (objectType == 1) {
            object = gameState->GetGameObjectByIndex(objectIndex);
        } else if (objectType == 4) {
            object = gameState->GetGameObjectByIndex(0);
        } else if (objectType == 5) {
            object = gameState->GetGameObjectByIndex(objectIndex);
        }
        if (object == NULL) return 0;
        return SetEventObjectSlotObject_ov001_02164214(data_ov001_02165880.pEventObjectSlots_4_, actorIndex, objectType, objectIndex, (int)object);
    }

    if (objectType == 2 || objectType == 6) {
        struct NPC_0203dce4* npc = GetNPCByIndex_0203dce4((struct NPCManager_0203dce4_2*)GetNPCManager_0203cf4c(), objectIndex);
        if (npc == NULL) return 0;
        npc->flags_0_ |= 0x10000;
        return SetEventObjectSlotNPC_ov001_02164248(data_ov001_02165880.pEventObjectSlots_4_, actorIndex, objectType, objectIndex, (int)npc);
    }
    return 0;
}
