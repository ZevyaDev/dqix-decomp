#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021e4fc8_12 = 0x4 };
#else
enum { Enum_ov025_021e4fc8_12 = 0xc };
#endif

#include "GameState/GameState.h"

extern "C" void* GetEffectManager_02057924(void);
extern "C" void* GetEffectSlotByObjectIndex_02058658(void* effectManager, int objectIndex);
extern "C" void* GetEffectObjectSlot_ov025_021e8cf0(char* bactResources, int slotIndex);
extern "C" void ClearGameObjectByIndex_0200fd48(GameState* gameState, int index);
extern "C" void ResetEffectSlot_02059cc8(unsigned char* slot);
extern int data_ov025_021ef988;

struct Struct_ov025_021e4fc8 { char unknown_0_[8]; unsigned char slotIndex_8_; };

// USA: RunBACTRemoveEffectObjectCommand_ov025_021e4fc8
extern "C" ARM int RunBACTRemoveEffectObjectCommand_ov025_021e4fc8(struct Struct_ov025_021e4fc8* command) {
    void* objectSlot = GetEffectObjectSlot_ov025_021e8cf0(*(char**)((char*)&data_ov025_021ef988 + Enum_ov025_021e4fc8_12), command->slotIndex_8_);
    if (objectSlot) {
        GameState* gameState = GameState::GetInstance();
        ClearGameObjectByIndex_0200fd48(gameState, *(int*)objectSlot);
        void* effectManager = GetEffectManager_02057924();
        void* effectSlot = GetEffectSlotByObjectIndex_02058658(effectManager, *(int*)objectSlot);
        if (effectSlot) {
            ResetEffectSlot_02059cc8((unsigned char*)effectSlot);
        }
    }
    return 1;
}
