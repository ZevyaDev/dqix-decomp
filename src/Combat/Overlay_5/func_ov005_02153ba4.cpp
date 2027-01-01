#include <globaldefs.h>
#include <GameState/GameState.h>
#include <Memory/SafeAllocator.h>
#include <std_library_functions.h>
#include "Resource/GameResources.h"
#include "Graphics/BGLayer.h"
#include "Graphics/SPRSprite.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define REGION(j,u) (j)
#else
#define REGION(j,u) (u)
#endif

#define REG_DISPCNT (*(volatile unsigned int*)0x04000000)

struct ZoneFeatures_0201e830;
struct StringTable_0201099c_14;
struct BGLayer_02020cb8;
struct TextWindowManager_0205cfd4;
struct ItemSortList_ov002_0215505c_2;
struct KeyMenuCursor_0205bef8;
struct Struct_02052df8;

struct Struct_ov005_02155d6c_2 {
    char unknown_0_[0x88];
};

struct Struct_ov005_02153ba4 {
    short itemId_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    void* unknown_4_;
    Struct_ov005_02155d6c_2* pItemSprite_8_;
    int x_c_;
    int y_10_;
    int sprDataOffset_14_;
    short unknown_18_;
};

struct Struct_ov005_02153ba4_2 {
    char unknown_0_[REGION(0x4e4,0x4e8)];
    int unknown_4e8_;
    int unknown_4ec_[4];
};

struct Struct_ov005_02153954 {
    SafeAllocator unknown_0_;
    SafeAllocator unknown_14_;
    SafeAllocator unknown_28_[8];
    SafeAllocator unknown_c8_[16];
    SafeAllocator unknown_208_;
    SafeAllocator unknown_21c_;
    SafeAllocator unknown_230_;
    SafeAllocator unknown_244_;
    SafeAllocator unknown_258_;
    SafeAllocator unknown_26c_;
    SafeAllocator unknown_280_;
    char unknown_294_[0xdf4 - 0x294];
    void* unknown_df4_;
    char unknown_df8_[0x18];
    unsigned short* unknown_e10_;
    char unknown_e14_[4];
    char unknown_e18_[REGION(0x48,0x4c)];
    void* unknown_e64_;
    int unknown_e68_;
    char unknown_e6c_[0x10];
    unsigned char unknown_e7c_;
    unsigned char unknown_e7d_;
    char unknown_e7e_[2];
    int unknown_e80_;
    char unknown_e84_[3][0x20];
    char unknown_ee4_[0xfa0 - 0xee4];
    char unknown_fa0_[3][0xe0];
    void* unknown_1240_;
    char unknown_1244_[REGION(0x1958 - 0x1240,0x19e0 - 0x1244)];
    char unknown_19e0_[0x19ec - 0x19e0];
    char unknown_19ec_[0x19f4 - 0x19ec];
    char unknown_19f4_[0x1a34 - 0x19f4];
    char unknown_1a34_[0x1a70 - 0x1a34];
    Struct_ov005_02155d6c_2 unknown_1a70_[36];
    Struct_ov005_02153ba4 itemSlots_2d90_[24];
    Struct_ov005_02155d6c_2 unknown_3030_[24];
    Struct_ov005_02155d6c_2 unknown_3cf0_;
    short unknown_3d78_;
    char unknown_3d7a_[2];
    int unknown_3d7c_;
    int unknown_3d80_;
    int unknown_3d84_;
    char* unknown_3d88_;
    char* unknown_3d8c_;
    char* unknown_3d90_;
    char* unknown_3d94_;
    short unknown_3d98_[8];
    unsigned char unknown_3da8_;
    unsigned char unknown_3da9_;
    unsigned char unknown_3daa_;
    unsigned char unknown_3dab_;
    unsigned short unknown_3dac_;
    unsigned short unknown_3dae_;
    unsigned short unknown_3db0_;
    unsigned short unknown_3db2_;
    unsigned short unknown_3db4_;
    char unknown_3db6_;
    unsigned char unknown_3db7_;
    unsigned char unknown_3db8_;
    unsigned char unknown_3db9_;
    unsigned char unknown_3dba_;
    signed char selectionIndex_3dbb_;
    unsigned char unknown_3dbc_;
    signed char unknown_3dbd_;
    unsigned char unknown_3dbe_;
    signed char unknown_3dbf_;
    signed char unknown_3dc0_;
    char unknown_3dc1_;
    unsigned short unknown_3dc2_;
    unsigned char unknown_3dc4_;
    char unknown_3dc5_[3];
    int unknown_3dc8_;
    unsigned int flags_3dcc_;
    unsigned char unknown_3dd0_;
    unsigned char unknown_3dd1_;
    unsigned char unknown_3dd2_;
    unsigned char unknown_3dd3_;
    unsigned char unknown_3dd4_[8];
    unsigned char itemCommandStep_3ddc_;
    unsigned char cursorChange_3ddd_;
    signed char cursorIndex_3dde_;
    unsigned char itemCommandState_3ddf_;
    short unknown_3de0_;
    short unknown_3de2_;
    int unknown_3de4_;
    int unknown_3de8_;
    int unknown_3dec_;
    signed char unknown_3df0_;
    signed char unknown_3df1_;
    signed char unknown_3df2_;
    unsigned char unknown_3df3_;
    unsigned char unknown_3df4_[8];
    unsigned char unknown_3dfc_[8];
    signed char unknown_3e04_;
    signed char unknown_3e05_;
    signed char unknown_3e06_;
    signed char unknown_3e07_;
    short unknown_3e08_;
    short unknown_3e0a_;
    unsigned short digitGlyphs_3e0c_[20][3];
    unsigned short equippedNameGlyphCodes_3e84_[8][REGION(0xa,0x40)];
#if !defined(jpn)
    unsigned char hasLineBreak_4284_[8];
#endif
};

extern "C" void __clear(void* arg0, unsigned long arg1);
extern "C" void SaveMainBGControl_02074af4(void* save);
extern "C" char* GetZone3D_02012fe4();
extern "C" short GetZoneClearColor_0201e830(ZoneFeatures_0201e830* zoneFeatures);
extern "C" void ResetLayout_ov023_021e20c0(void* layout);
extern "C" void InitTextWindowManager_0205cfd4(TextWindowManager_0205cfd4* windowManager);
extern "C" void InitTextWindow_0204c684(void* textWindow);
extern "C" void InitItemInfoPanel_ov023_021dc134(void* panel, int itemId, int isEmbedded);
extern "C" void ClearItemSortList_ov023_021e1318(ItemSortList_ov002_0215505c_2* sortList);
extern "C" void ClearEquipItemTable_ov023_021dad78(void* equipItemTable);
extern "C" void InitSelectionFrame_ov005_021536e0(void* frame);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" unsigned char GetEquipMenuItemCategory_ov005_0215a948(void* equipMenuUI, int row);
extern "C" unsigned char GetEquipMenuSlot_ov005_0215a918(void* equipMenuUI, int row);
extern "C" short GetEquipmentBagCapacity_0207c620(unsigned char* bag, unsigned int category);
extern "C" void InitKeyMenuCursor_0205bef8(KeyMenuCursor_0205bef8* cursor);
extern "C" Struct_ov005_02153ba4_2* GetEquipMenu_ov017_021a193c(int* equipMenuTask);
extern "C" int CountUsedEquipmentBagSlots_0207c638(void* bag, unsigned int category);
extern "C" short GetEquippedItem_02052df8(Struct_02052df8* gameObject, int slot);
extern "C" int GetEquipmentBagItemCount_0207c7a0(void* bag, int itemId, int category);
extern "C" short* GetEquipmentBagItemIds_0207c5f8(unsigned char* bag, unsigned int category);

// USA: InitEquipMenuUI_ov005_02153ba4
extern "C" ARM void InitEquipMenuUI_ov005_02153ba4(Struct_ov005_02153954* equipMenuUI) {
    equipMenuUI->unknown_e7c_ = 0;
    equipMenuUI->unknown_e7d_ = 0;
    SaveMainBGControl_02074af4(equipMenuUI->unknown_e6c_);
    equipMenuUI->unknown_e80_ = (REG_DISPCNT & 0x1f00) >> 8;
    equipMenuUI->unknown_3dc2_ = GetZoneClearColor_0201e830((ZoneFeatures_0201e830*)(GetZone3D_02012fe4() + REGION(0x8c,0x6c)));
    equipMenuUI->unknown_0_.ResetAllocatorPointer();
    equipMenuUI->unknown_14_.ResetAllocatorPointer();
    for (int i = 0; i < 8; i++)
        equipMenuUI->unknown_28_[i].ResetAllocatorPointer();
    for (int i = 0; i < 16; i++)
        equipMenuUI->unknown_c8_[i].ResetAllocatorPointer();
    equipMenuUI->unknown_208_.ResetAllocatorPointer();
    equipMenuUI->unknown_21c_.ResetAllocatorPointer();
    equipMenuUI->unknown_230_.ResetAllocatorPointer();
    equipMenuUI->unknown_244_.ResetAllocatorPointer();
    equipMenuUI->unknown_258_.ResetAllocatorPointer();
    equipMenuUI->unknown_26c_.ResetAllocatorPointer();
    equipMenuUI->unknown_280_.ResetAllocatorPointer();
    equipMenuUI->unknown_df4_ = NULL;
    ((StringList*)((StringTable_0201099c_14*)equipMenuUI->unknown_df8_))->Reset();
    equipMenuUI->unknown_e10_ = NULL;
    ResetLayout_ov023_021e20c0(equipMenuUI->unknown_e18_);
    equipMenuUI->unknown_e64_ = NULL;
    equipMenuUI->unknown_e68_ = 0;
    ((BGLayer*)((BGLayer_02020cb8*)equipMenuUI->unknown_e84_[0]))->Reset();
    ((BGLayer*)((BGLayer_02020cb8*)equipMenuUI->unknown_e84_[1]))->Reset();
    ((BGLayer*)((BGLayer_02020cb8*)equipMenuUI->unknown_e84_[2]))->Reset();
    InitTextWindowManager_0205cfd4((TextWindowManager_0205cfd4*)equipMenuUI->unknown_ee4_);
    for (int i = 0; i < 3; i++)
        InitTextWindow_0204c684(equipMenuUI->unknown_fa0_[i]);
    equipMenuUI->unknown_1240_ = NULL;
    InitItemInfoPanel_ov023_021dc134(equipMenuUI->unknown_1244_, -1, 0);
    ClearItemSortList_ov023_021e1318((ItemSortList_ov002_0215505c_2*)equipMenuUI->unknown_19e0_);
    ClearEquipItemTable_ov023_021dad78(equipMenuUI->unknown_19ec_);
    InitSelectionFrame_ov005_021536e0(equipMenuUI->unknown_1a34_);
    for (int i = 0; i < 36; i++)
        ((SPRSprite*)(&equipMenuUI->unknown_1a70_[i]))->Reset();
    for (int i = 0; i < 24; i++)
        ((SPRSprite*)(&equipMenuUI->unknown_3030_[i]))->Reset();
    ((SPRSprite*)(&equipMenuUI->unknown_3cf0_))->Reset();
    equipMenuUI->unknown_3d78_ = -1;
    equipMenuUI->unknown_3d7c_ = 0;
    equipMenuUI->unknown_3d80_ = 0;
    equipMenuUI->unknown_3d84_ = 0;
    equipMenuUI->unknown_3d88_ = NULL;
    equipMenuUI->unknown_3d8c_ = NULL;
    equipMenuUI->unknown_3d90_ = NULL;
    equipMenuUI->unknown_3d94_ = NULL;
    for (int i = 0; i < 24; i++) {
        equipMenuUI->itemSlots_2d90_[i].itemId_0_ = -1;
        equipMenuUI->itemSlots_2d90_[i].unknown_2_ = 0;
        equipMenuUI->itemSlots_2d90_[i].unknown_3_ = 0;
        equipMenuUI->itemSlots_2d90_[i].unknown_4_ = NULL;
        equipMenuUI->itemSlots_2d90_[i].pItemSprite_8_ = NULL;
        equipMenuUI->itemSlots_2d90_[i].x_c_ = 0;
        equipMenuUI->itemSlots_2d90_[i].y_10_ = 0;
        equipMenuUI->itemSlots_2d90_[i].sprDataOffset_14_ = -1;
        equipMenuUI->itemSlots_2d90_[i].unknown_18_ = -1;
    }
    GameState* gameState = GameState::GetInstance();
    char* party = (char*)GetParty_02010828(gameState);
    for (int i = 0; i < 8; i++)
        equipMenuUI->unknown_3d98_[i] = GetEquipmentBagCapacity_0207c620((unsigned char*)(party + 0x1d4), GetEquipMenuItemCategory_ov005_0215a948(equipMenuUI, i));
    equipMenuUI->unknown_3da8_ = 0;
    equipMenuUI->unknown_3da9_ = 0;
    equipMenuUI->unknown_3daa_ = 0;
    equipMenuUI->unknown_3dab_ = 0;
    equipMenuUI->unknown_3dac_ = 0;
    equipMenuUI->unknown_3dae_ = 0;
    equipMenuUI->unknown_3db0_ = 0;
    equipMenuUI->unknown_3db2_ = 0;
    equipMenuUI->unknown_3db4_ = 0;
    equipMenuUI->unknown_3db7_ = 0;
    equipMenuUI->unknown_3db8_ = 2;
    equipMenuUI->unknown_3db9_ = 2;
    equipMenuUI->unknown_3dba_ = 0;
    equipMenuUI->selectionIndex_3dbb_ = 0;
    equipMenuUI->unknown_3dbc_ = 0;
    equipMenuUI->unknown_3dbe_ = 0;
    equipMenuUI->unknown_3dbd_ = 0;
    equipMenuUI->unknown_3dbf_ = 0;
    equipMenuUI->unknown_3dc4_ = 0;
    equipMenuUI->unknown_3dc8_ = 0;
    memset(&equipMenuUI->flags_3dcc_, 0, sizeof(equipMenuUI->flags_3dcc_));
    equipMenuUI->unknown_3dc0_ = -1;
    InitKeyMenuCursor_0205bef8((KeyMenuCursor_0205bef8*)equipMenuUI->unknown_19f4_);
    equipMenuUI->unknown_19f4_[0x3d] = 0;
    equipMenuUI->unknown_3dd0_ = 0;
    equipMenuUI->unknown_3dd1_ = 0;
    equipMenuUI->unknown_3dd2_ = 0;
    equipMenuUI->unknown_3dd3_ = 0;
    for (int i = 0; i < 8; i++)
        equipMenuUI->unknown_3dd4_[i] = 0;
    equipMenuUI->itemCommandStep_3ddc_ = 0;
    equipMenuUI->cursorChange_3ddd_ = 0;
    equipMenuUI->cursorIndex_3dde_ = 0;
    equipMenuUI->itemCommandState_3ddf_ = 0;
    for (int i = 0; i < 8; i++) {
#if defined(jpn)
        memset(equipMenuUI->equippedNameGlyphCodes_3e84_[i], 0, sizeof(equipMenuUI->equippedNameGlyphCodes_3e84_[i]));
#else
        for (int j = 0; j < 0x40; j++)
            equipMenuUI->equippedNameGlyphCodes_3e84_[i][j] = 0xffff;
        equipMenuUI->hasLineBreak_4284_[i] = 0;
#endif
    }
    equipMenuUI->unknown_3de2_ = 0;
    equipMenuUI->unknown_3de4_ = 0;
    equipMenuUI->unknown_3de8_ = 0;
    equipMenuUI->unknown_3dec_ = 0;
    equipMenuUI->unknown_3df0_ = 3;
    equipMenuUI->unknown_3df1_ = 30;
    equipMenuUI->unknown_3df2_ = 30;
    equipMenuUI->unknown_3df3_ = 0;
    Struct_ov005_02153ba4_2* equipMenu = GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
    int* selectableMembers = equipMenu->unknown_4ec_;
    int selectableCount = equipMenu->unknown_4e8_;
    for (int i = 0; i < 8; i++) {
        unsigned char category = GetEquipMenuItemCategory_ov005_0215a948(equipMenuUI, i);
        int slot = GetEquipMenuSlot_ov005_0215a918(equipMenuUI, i);
        int itemCount = CountUsedEquipmentBagSlots_0207c638(party + 0x1d4, category);
        short equippedItemIds[4];
        __clear(equippedItemIds, sizeof(equippedItemIds));
        for (int j = 0; j < selectableCount; j++) {
            void* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, selectableMembers[j]);
            if (partyMember == NULL)
                continue;
            equippedItemIds[j] = GetEquippedItem_02052df8((Struct_02052df8*)partyMember, slot);
            if (equippedItemIds[j] <= 0)
                continue;
            int k;
            for (k = 0; k < j; k++)
                ;
            if (!GetEquipmentBagItemCount_0207c7a0(party + 0x1d4, equippedItemIds[j], 9))
                itemCount++;
        }
        if (itemCount > 0)
            equipMenuUI->unknown_3df4_[i] = (itemCount - 1) / 16 + 1;
        else
            equipMenuUI->unknown_3df4_[i] = 1;
        short* bagItemIds = GetEquipmentBagItemIds_0207c5f8((unsigned char*)(party + 0x1d4), category);
        short bagCapacity = GetEquipmentBagCapacity_0207c620((unsigned char*)(party + 0x1d4), category);
        int lastUsedSlot = 0;
        for (int j = 0; j < bagCapacity; j++) {
            if (bagItemIds[j] > 0 && lastUsedSlot < j)
                lastUsedSlot = j;
        }
        unsigned char pageCount = lastUsedSlot / 16 + 1;
        if (pageCount > equipMenuUI->unknown_3df4_[i])
            equipMenuUI->unknown_3df4_[i] = pageCount;
        equipMenuUI->unknown_3dfc_[i] = 0;
    }
    equipMenuUI->unknown_3e04_ = 0;
    equipMenuUI->unknown_3e05_ = 0;
    equipMenuUI->unknown_3e07_ = -2;
    equipMenuUI->unknown_3e06_ = 0;
    equipMenuUI->unknown_3e08_ = -1;
    equipMenuUI->unknown_3e0a_ = -1;
}
