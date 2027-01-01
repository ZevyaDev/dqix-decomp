#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

struct Struct_0208660c;
struct ItemBag_02061c04_23;
struct Struct_020838c4;
struct SoundEffectManager_02108760_2;

struct Struct_020a95a4_7 {
    unsigned char unknown_0_[0x23c];
};

struct Struct_020a95a4_8 {
    unsigned char unknown_0_[0xc];
    unsigned char unknown_c_[0x130];
    unsigned char unknown_13c_[0x98];
    unsigned char unknown_1d4_[0xe04 - 0x1d4];
    unsigned char unknown_e04_[0xc];
    unsigned char unknown_e10_[0xbc];
    unsigned char unknown_ecc_[0x5e];
    unsigned char unknown_f2a_[0xf68 - 0xf2a];
    int depositedGold_f68_;
    int gold_f6c_;
    int extraRosterSlots_f70_;
    int miniMedalsHandedInCount_f74_;
    unsigned char unknown_f78_[4];
    unsigned char unknown_f7c_;
    unsigned char npcCompanionKind_f7d_;
    unsigned char unknown_f7e_[2];
    Struct_020a95a4_7 pattyMembers_f80_[13];
    unsigned char pattyMemberCount_2c8c_;
    unsigned char trickSlots_2c8d_[7];
    unsigned int returnZoneId_2c94_;
};

struct Struct_020a95a4 {
    unsigned char unknown_0_[0x1b48];
    int suiteGuestBits_1b48_;
    int suiteGuestEventBits_1b4c_;
};

struct Struct_020a95a4_2 {
    unsigned char unknown_0_[RG(0x840, 0x860)];
    Struct_020a95a4 questersRest_840_;
    unsigned char unknown_2390_[RG(0x2774 - 0x2390, 0x27b4 - 0x23b0)];
    Vector3i shipPosition_2774_;
    int shipRotation_2780_;
    short shipFeatureId_2784_;
    unsigned short shipZoneId_2786_;
    unsigned char isShipAtSea_2788_;
    unsigned char unknown_2789_[0x2794 - 0x2789];
    int stepsUntilEncounter_2794_;
    unsigned char unknown_2798_[0x27b4 - 0x2798];
    unsigned short starflightStop_27b4_;
    unsigned short unknown_27b6_;
    unsigned char unknown_27b8_[0x27d0 - 0x27b8];
    unsigned char starflightDepartureCount_27d0_;
};

struct Struct_020a95a4_3 {
    unsigned char unknown_0_[0x4a8];
    unsigned char acceptedQuestBits_4a8_[0x1a];
};

struct Struct_ov004_02170174 {
    unsigned char unknown_0_[6];
};

struct Struct_020a95a4_4 {
    unsigned char unknown_0_[RG(0x63dc, 0x617c)];
    unsigned char realmOfTheMightyFlags_63dc_;
    unsigned char unknown_63dd_[RG(0x74fe - 0x63dd, 0x72be - 0x617d)];
    Struct_ov004_02170174 playerId_74fe_;
    unsigned char unknown_7504_[RG(0x7e74 - 0x7504, 0x7c34 - 0x72c4)];
    int savedReturnZoneId_7e74_;
};

struct Struct_020a95a4_5 {
    unsigned char unknown_0_[0x454];
    unsigned char heldItems_454_[0x10];
    unsigned char unknown_464_[0x568 - 0x464];
    short objectIndex_568_;
    unsigned char unknown_56a_[RG(0x94c - 0x56a, 0x8b4 - 0x56a)];
    int tactic_94c_;
    unsigned char unknown_950_[0x964 - 0x950];
};

struct Struct_020a95a4_6 {
    Struct_020a95a4_7 pattyMembers_0_[13];
    unsigned char pattyMemberCount_1d0c_;
    unsigned char ownPartyOrder_1d0d_[4];
    unsigned char ownPartyCount_1d11_;
    struct Struct_01ff85b8 { unsigned char unknown_0_[0x12]; } heldItems_1d12_[4];
    unsigned char unknown_1d5a_[2];
    unsigned char itemBag_1d5c_[0x1d4];
    unsigned short equipmentItemIds_1f30_[0x3f0];
    unsigned char equipmentCounts_2710_[0x3f0];
    unsigned char unknown_2b00_[8];
    unsigned char importantBag_2b08_[0x128];
    int gold_2c30_;
    int depositedGold_2c34_;
    int extraRosterSlots_2c38_;
    int miniMedalsHandedInCount_2c3c_;
    int unknown_2c40_;
    unsigned char trickSlots_2c44_[7];
    unsigned char unknown_2c4b_;
    unsigned short returnZoneId_2c4c_;
    unsigned short unknown_2c4e_;
    unsigned short zoneIdAndPosition_2c50_[4];
    unsigned char musicVolumeLevel_2c58_;
    unsigned char soundEffectVolumeLevel_2c59_;
    unsigned char npcCompanionKind_2c5a_;
    unsigned char unknown_2c5b_;
    unsigned short shipZoneId_2c5c_;
    short shipFeatureId_2c5e_;
    Vector3i shipPosition_2c60_;
    int shipRotation_2c6c_;
    int stepsUntilEncounter_2c70_;
    unsigned char isShipAtSea_2c74_;
    unsigned char starflightStop_2c75_;
    unsigned char unknown_2c76_;
    unsigned char starflightDepartureCount_2c77_;
    Struct_ov004_02170174 playerId_2c78_;
    unsigned char unknown_2c7e_[2];
    int suiteGuestBits_2c80_;
    int suiteGuestEventBits_2c84_;
    unsigned char acceptedQuestBits_2c88_[0x1a];
    unsigned char isGuestSave_2ca2_;
    unsigned char unknown_2ca3_[5];
};

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" void* func_0202ae18(void);
extern "C" Struct_020a95a4_2* GetZone3D_02012fe4(void);
extern "C" Struct_020a95a4_3* GetQuestManager_02094d6c(void);
extern "C" void LoadPresetPattyMemberNames_020a93e0(char* partyData);
extern "C" void BuildPartyMemberData_02082d6c(void* memberData, void* pattyMember);
extern "C" int RemoveHeldItem_020838c4(struct Struct_020838c4* memberData, int itemId);
extern "C" void InitItemBag_020a093c(struct Struct_0208660c* bag, int itemIds, int counts, short slotCount);
extern "C" int RemoveItemFromBag_020a0a08(struct ItemBag_02061c04_23* bag, int itemId, int count);
extern "C" void InitEquipmentBag_0207c258(void* bag);
extern "C" unsigned short* GetEquipmentBagItemIds_0207c5f8(unsigned char* bag, unsigned int category);
extern "C" unsigned char* GetEquipmentBagCounts_0207c60c(void* bag, unsigned int category);
extern "C" short GetEquipmentBagCapacity_0207c620(unsigned char* bag, unsigned int category);
extern "C" void SetEquipmentBagCategoryByte_0207c6a8(unsigned char* bag, unsigned int category, unsigned char value);
extern "C" unsigned short* GetPitfallZoneIdAndPosition_020120a0(char* gameState, unsigned int diggerObjectIndex);
extern "C" void SetMusicVolumeLevel_0209ca70(void* manager, int volumeLevel);
extern "C" void SetSoundEffectVolumeLevel_0205e9f4(struct SoundEffectManager_02108760_2* manager, int volumeLevel);

extern unsigned char gMusicManager_02109bf4[];
extern unsigned char gSoundEffectManager_02108760[];

// USA: RestorePartyData_020a95a4
#if defined(jpn)
extern "C" ARM int RestorePartyData_020a95a4(Struct_020a95a4_6* partyData, Struct_020a95a4_5* partyMemberData) {
#else
extern "C" ARM int RestorePartyData_020a95a4(Struct_020a95a4_6* partyData, Struct_020a95a4_5* partyMemberData, unsigned char* outIsGuestSave) {
#endif
    GameState* gameState = GameState::GetInstance();
    Struct_020a95a4_8* party = static_cast<Struct_020a95a4_8*>(GetParty_02010828(gameState));
    func_0202ae18();
    Struct_020a95a4_2* zone = GetZone3D_02012fe4();
    GetGameResources();
    Struct_020a95a4_3* questManager = GetQuestManager_02094d6c();
#if !defined(jpn)
    LoadPresetPattyMemberNames_020a93e0((char*)partyData);
#endif

    for (int i = 0; i < partyData->ownPartyCount_1d11_; i++) {
        unsigned char objectIndex = partyData->ownPartyOrder_1d0d_[i];
        Struct_020a95a4_7* pattyMember = &partyData->pattyMembers_0_[partyData->pattyMemberCount_1d0c_ + i];
        Struct_020a95a4_5* memberData = NULL;
        int j;
        for (j = 0; j < 4; j++) {
            if (objectIndex == partyMemberData[j].objectIndex_568_) {
                memberData = &partyMemberData[j];
                break;
            }
        }
        if (memberData == NULL) {
            for (j = 0; j < 4; j++) {
                if (partyMemberData[j].objectIndex_568_ < 0) {
                    memberData = &partyMemberData[j];
                }
            }
        }
        if (memberData != NULL) {
            BuildPartyMemberData_02082d6c(memberData, pattyMember);
            memberData->objectIndex_568_ = objectIndex;
            memcpy(memberData->heldItems_454_, &partyData->heldItems_1d12_[i], 0x10);
            RemoveHeldItem_020838c4((struct Struct_020838c4*)memberData, 0x5612);
            if (objectIndex == 0) {
                memberData->tactic_94c_ = 5;
            }
        }
    }

    party->pattyMemberCount_2c8c_ = partyData->pattyMemberCount_1d0c_;
    memcpy(party->pattyMembers_f80_, partyData->pattyMembers_0_, partyData->pattyMemberCount_1d0c_ * sizeof(Struct_020a95a4_7));
    memcpy(party->unknown_f78_, partyData->ownPartyOrder_1d0d_, 4);
    party->unknown_f7c_ = partyData->ownPartyCount_1d11_;
    memcpy(party->unknown_0_, partyData->itemBag_1d5c_, sizeof(partyData->itemBag_1d5c_));
    InitItemBag_020a093c((struct Struct_0208660c*)party->unknown_0_, (int)party->unknown_c_, (int)party->unknown_13c_, 0x98);
    RemoveItemFromBag_020a0a08((struct ItemBag_02061c04_23*)party->unknown_0_, 0x5612, 0x63);

    int entryOffset = 0;
    InitEquipmentBag_0207c258(party->unknown_1d4_);
    for (int i = 0; i < 8; i++) {
        unsigned short* itemIds = GetEquipmentBagItemIds_0207c5f8(party->unknown_1d4_, i);
        unsigned char* counts = GetEquipmentBagCounts_0207c60c(party->unknown_1d4_, i);
        short capacity = GetEquipmentBagCapacity_0207c620(party->unknown_1d4_, i);
        memcpy(itemIds, &partyData->equipmentItemIds_1f30_[entryOffset], capacity * 2);
        memcpy(counts, &partyData->equipmentCounts_2710_[entryOffset], capacity);
        entryOffset += capacity;
        SetEquipmentBagCategoryByte_0207c6a8(party->unknown_1d4_, i, partyData->unknown_2b00_[i]);
    }

    memcpy(party->unknown_e04_, partyData->importantBag_2b08_, sizeof(partyData->importantBag_2b08_));
    InitItemBag_020a093c((struct Struct_0208660c*)party->unknown_e04_, (int)party->unknown_e10_, (int)party->unknown_ecc_, 0x5e);
    party->gold_f6c_ = partyData->gold_2c30_;
    party->depositedGold_f68_ = partyData->depositedGold_2c34_;
    party->extraRosterSlots_f70_ = partyData->extraRosterSlots_2c38_;
    party->miniMedalsHandedInCount_f74_ = partyData->miniMedalsHandedInCount_2c3c_;
    memcpy(party->trickSlots_2c8d_, partyData->trickSlots_2c44_, sizeof(partyData->trickSlots_2c44_));
    Struct_020a95a4_4* gameStateView = (Struct_020a95a4_4*)gameState;
    party->returnZoneId_2c94_ = partyData->returnZoneId_2c4c_;
    gameStateView->savedReturnZoneId_7e74_ = partyData->returnZoneId_2c4c_;
    memcpy(GetPitfallZoneIdAndPosition_020120a0((char*)gameState, 0), partyData->zoneIdAndPosition_2c50_, sizeof(partyData->zoneIdAndPosition_2c50_));
    SetMusicVolumeLevel_0209ca70(gMusicManager_02109bf4, partyData->musicVolumeLevel_2c58_);
    SetSoundEffectVolumeLevel_0205e9f4((struct SoundEffectManager_02108760_2*)gSoundEffectManager_02108760, partyData->soundEffectVolumeLevel_2c59_);
    party->npcCompanionKind_f7d_ = partyData->npcCompanionKind_2c5a_;
    gameStateView->realmOfTheMightyFlags_63dc_ = partyData->unknown_2c5b_;
    zone->shipZoneId_2786_ = partyData->shipZoneId_2c5c_;
    zone->shipFeatureId_2784_ = partyData->shipFeatureId_2c5e_;
    zone->shipPosition_2774_ = partyData->shipPosition_2c60_;
    zone->shipRotation_2780_ = partyData->shipRotation_2c6c_;
    zone->stepsUntilEncounter_2794_ = partyData->stepsUntilEncounter_2c70_;
    zone->isShipAtSea_2788_ = partyData->isShipAtSea_2c74_;
    zone->starflightStop_27b4_ = partyData->starflightStop_2c75_;
    zone->unknown_27b6_ = partyData->unknown_2c76_;
    zone->starflightDepartureCount_27d0_ = partyData->starflightDepartureCount_2c77_;
    gameStateView->playerId_74fe_ = partyData->playerId_2c78_;
    Struct_020a95a4* questersRest = &zone->questersRest_840_;
    questersRest->suiteGuestBits_1b48_ = partyData->suiteGuestBits_2c80_;
    questersRest->suiteGuestEventBits_1b4c_ = partyData->suiteGuestEventBits_2c84_;
    memcpy(questManager->acceptedQuestBits_4a8_, partyData->acceptedQuestBits_2c88_, sizeof(partyData->acceptedQuestBits_2c88_));
#if !defined(jpn)
    *outIsGuestSave = partyData->isGuestSave_2ca2_;
#endif
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
