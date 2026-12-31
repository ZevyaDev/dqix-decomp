#if defined(jpn)
#define R(j,u) (j)
#define data_ov005_0215cbd4 data_ov005_0215dfb4
#define data_ov014_02189480 data_ov014_0218a2c0
#define data_ov014_02189498 data_ov014_0218a2d8
#define data_ov015_02193fe0 data_ov015_02194b20
#define data_ov015_02194564 data_ov015_02195184
#define data_ov015_02194570 data_ov015_02195190
#define data_ov015_021945a0 data_ov015_021951c0
#define data_ov015_021945d0 data_ov015_021951f0
#define data_ov024_021ff17c data_ov023_021ff17c
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <GameState/GameState.h>
#include <Combat/Main/BattleList.h>
#include <Resource/GameResources.h>

struct PartyMember_02052e14;

struct Struct_ov005_02153ba4_2 {
    char unknown_0_[R(0x4f8, 0x4fc)];
    int memberIndex_4fc_;
};

struct Struct_ov005_02153ba4 {
    short itemId_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    void* unknown_4_;
    void* pItemSprite_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    short unknown_18_;
};

struct Struct_ov005_02153954 {
    char unknown_0_[R(0x2d08, 0x2d90)];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
};

extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" short* GetEquippedItems_02052e14(PartyMember_02052e14* gameObject);

extern "C" unsigned char data_ov005_0215cbd4[8];

// USA: FillEquipMenuEquippedItemSlots_ov005_02155544
extern "C" ARM void FillEquipMenuEquippedItemSlots_ov005_02155544(Struct_ov005_02153954* equipMenuUI) {
    GameState* gameState = GameState::GetInstance();
    Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
    GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, equipMenu->memberIndex_4fc_);
    short* equippedItems = GetEquippedItems_02052e14((PartyMember_02052e14*)member);
    for (int i = 0; i < 8; i++) {
        Struct_ov005_02153ba4* itemSlot = &equipMenuUI->itemSlots_2d90_[i];
        itemSlot->itemId_0_ = equippedItems[data_ov005_0215cbd4[i]];
        itemSlot->unknown_2_ = 1;
    }
}
