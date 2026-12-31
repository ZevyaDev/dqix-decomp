#include <globaldefs.h>
#include <Memory/SafeAllocator.h>
#include <GameState/GameState.h>

struct Struct_ov006_02153a78 {
    short unknown_0_[2];
    short firstIngredientId_4_;
    short secondIngredientId_6_;
    short thirdIngredientId_8_;
    unsigned short firstIngredientCount_a_0_ : 4;
    unsigned short secondIngredientCount_a_4_ : 4;
    unsigned short thirdIngredientCount_b_0_ : 4;
    unsigned short unknown_b_4_ : 4;
};
struct Struct_ov006_0215759c { char unknown_0_[0x18]; short itemId_18_; };
struct Struct_ov006_0215759c_2 { SafeAllocator unknown_0_; char itemTable_14_[0x24]; };
extern "C" {
void* GetParty_02010828(GameState*);
void InitItemTable_020de824(void*);
void ResetItemContext_0207cbe8(void*);
void AddItem_0207d300(void*, short, signed char, int);
void DestroyItemContext_0207cc0c(void*);
void RemoveItemFromBagsOrHeldItems_02086d88(void*, short);
}
extern "C" ARM void MakeKrakPotItem_ov006_0215759c(Struct_ov006_0215759c* resultItem, Struct_ov006_02153a78* recipe, unsigned int batchCount)
{
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    Struct_ov006_0215759c_2 itemContext;
    InitItemTable_020de824(itemContext.itemTable_14_);
    ResetItemContext_0207cbe8(&itemContext);
    ResetItemContext_0207cbe8(&itemContext);
    AddItem_0207d300(&itemContext, resultItem->itemId_18_, (signed char)batchCount, 0);
    DestroyItemContext_0207cc0c(&itemContext);
    for (unsigned char i = 0; i < batchCount; i++) {
        for (unsigned char j = 0; j < recipe->firstIngredientCount_a_0_; j++) RemoveItemFromBagsOrHeldItems_02086d88(party, recipe->firstIngredientId_4_);
        for (unsigned char j = 0; j < recipe->secondIngredientCount_a_4_; j++) RemoveItemFromBagsOrHeldItems_02086d88(party, recipe->secondIngredientId_6_);
        for (unsigned char j = 0; j < recipe->thirdIngredientCount_b_0_; j++) RemoveItemFromBagsOrHeldItems_02086d88(party, recipe->thirdIngredientId_8_);
    }
}
