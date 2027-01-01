#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Main/BattleList.h"

extern "C" unsigned char GetPartyOrder_020114ec(char* gameState, void* outPartyOrder);
extern "C" int IsNPCCompanion_02061bd8(struct PartyMember_0205faf4_11* partyMember);
extern "C" unsigned short HasTakenVocation_ov004_0215eb20(void* partyMember, int vocation);
struct SoundEffectManager_02108760;
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void* FindMenuWindow_ov004_0215e4c0(void* menu, int id);
struct MenuWindow_ov004_0215fdfc;
extern "C" void RedrawMenuWindow_ov023_021f809c(struct MenuWindow_ov004_0215fdfc*, void*);
extern "C" void StartNextMenuCharacterModelLoad_ov023_021fc71c(void*, int, int);
extern "C" void LoadPartyMemberColors_020dc7e8(int, int);
extern "C" void ClearLearnedSkillLists_ov004_0215ee90(void*);
extern "C" void UpdateAttributesHeader_ov004_0215f0c0(void*);
extern "C" void UpdateAttributesEquipment_ov004_0215e5fc(void*, int);
extern "C" void BuildLearnedSkillLists_ov004_0215eb40(void*);
extern "C" void CollectTakenVocations_ov004_0215ef14();
extern "C" void ShowVocationAttributes_ov004_0216033c(void*);
extern "C" void ShowVocationSpells_ov004_02161514(void*);
extern "C" void ShowSkillSetAbilities_ov004_02161c18(void*);
extern "C" void ShowSkillSetTraits_ov004_02162108(void*);
extern "C" void ShowVocationLevels_ov004_0216276c(void*);
extern "C" void func_ov023_021f66bc(void* arg0, int arg1, void* arg2);

struct Struct_ov004_0215fdfc_2 {
#if defined(jpn)
    char unknown_0_[0x8b8];
#else
    char unknown1_0_[0x950];
#endif
    int vocation_950_;
};

struct Struct_ov004_0215fdfc_3 {
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    Struct_ov004_0215fdfc_2* pPartyMemberData_150_;
};

class Struct_ov004_0215fdfc_4 {
public:
    char unknown_0_[0xc];
    unsigned char flags_c_;
};

struct Struct_ov004_0215fdfc_5 {
    char unknown_0_[0x104];
    short page_104_;
    short pageCount_106_;
};

extern "C" Struct_ov004_0215fdfc_4* FindMenuObject_ov004_0215e47c(void* menu, int id);

struct Struct_ov004_021707e8_2 {
#if defined(jpn)
    signed char spellPageCount_5_;
    unsigned char partyOrderIndex_a_;
    unsigned char currentVocation_2_;
    unsigned char unknown_1_;
    signed char pageCount_6_;
    signed char attributePageCount_9_;
    unsigned char categoryEntryId_7_;
    unsigned char vocationSlot_8_;
    signed char page_b_;
    unsigned char currentVocationSlot_3_;
    unsigned char unknown_a_;
    unsigned char isBusy_0_;
#else
    unsigned char isBusy_0_;
    unsigned char unknown_1_;
    unsigned char currentVocation_2_;
    unsigned char currentVocationSlot_3_;
    unsigned char unknown_4_;
    signed char spellPageCount_5_;
    signed char pageCount_6_;
    unsigned char categoryEntryId_7_;
    unsigned char vocationSlot_8_;
    signed char attributePageCount_9_;
    unsigned char partyOrderIndex_a_;
    signed char page_b_;
#endif
    char unknown_c_[0x10];
    int memberIndex_1c_;
#if defined(jpn)
    char unknown_20_[0x40];
#else
    char unknown1_20_[0x4c];
#endif
    int emptyVocationEntry_6c_;
    int currentVocationEntry_70_;
};

extern Struct_ov004_021707e8_2 data_ov004_021707e8;
#if defined(jpn)
extern int gAttributesVocationOrder_ov004_0216fe5c[];
extern unsigned char gUnlockedVocationFlagsByOrder_ov004_02170845[];
extern "C" void CollectTakenVocations_ov004_0215ef14();
#else
extern int gAttributesVocationOrder_ov004_0216fe5c[];
#endif
extern int gListedVocations_ov004_02170854[];
extern unsigned char gUnlockedVocationFlags_ov004_02170838[];
extern unsigned char gUnlockedVocationFlagsByOrder_ov004_02170845[];
extern unsigned char gLearnedSkillLists_ov004_02170b90[];

// JPN: ShowNextMemberAttributes_ov004_0215fdfc (02160780)
// USA: ShowNextMemberAttributes_ov004_0215fdfc
extern "C" ARM int ShowNextMemberAttributes_ov004_0215fdfc(void* menu) {
    if (data_ov004_021707e8.isBusy_0_ == 1) return 0;
    data_ov004_021707e8.isBusy_0_ = 1;
    GameState* gameState;
    GameObject* member;
    unsigned char previousOrderIndex;
    int isPreviousMemberGone;
    int previousMemberIndex;
    int memberCount;
    unsigned char partyOrder[4];
    gameState = GameState::GetInstance();
    memberCount = GetPartyOrder_020114ec((char*)gameState, partyOrder);
    previousMemberIndex = data_ov004_021707e8.memberIndex_1c_;
    isPreviousMemberGone = 0;
    previousOrderIndex = data_ov004_021707e8.partyOrderIndex_a_;
    if (GetPartyMemberBaseByIndex_0200ff1c(gameState, previousMemberIndex) == NULL) isPreviousMemberGone = 1;
    if (!isPreviousMemberGone) {
        data_ov004_021707e8.partyOrderIndex_a_ = data_ov004_021707e8.partyOrderIndex_a_ + 1;
        data_ov004_021707e8.partyOrderIndex_a_ = (unsigned)data_ov004_021707e8.partyOrderIndex_a_ % memberCount;
    }
    data_ov004_021707e8.memberIndex_1c_ = partyOrder[data_ov004_021707e8.partyOrderIndex_a_];
    member = GetPartyMemberBaseByIndex_0200ff1c(gameState, data_ov004_021707e8.memberIndex_1c_);
    if (data_ov004_021707e8.memberIndex_1c_ == previousMemberIndex && !isPreviousMemberGone) {
        member = NULL;
        while (member == NULL) {
            data_ov004_021707e8.partyOrderIndex_a_ = data_ov004_021707e8.partyOrderIndex_a_ + 1;
            data_ov004_021707e8.partyOrderIndex_a_ = (unsigned)data_ov004_021707e8.partyOrderIndex_a_ % memberCount;
            data_ov004_021707e8.memberIndex_1c_ = partyOrder[data_ov004_021707e8.partyOrderIndex_a_];
            if (data_ov004_021707e8.memberIndex_1c_ == previousMemberIndex) {
                data_ov004_021707e8.partyOrderIndex_a_ = previousOrderIndex;
                data_ov004_021707e8.memberIndex_1c_ = previousMemberIndex;
                data_ov004_021707e8.isBusy_0_ = 0;
                Struct_ov004_0215fdfc_4* changeMemberObject = FindMenuObject_ov004_0215e47c(menu, 0x85);
                if (changeMemberObject) changeMemberObject->flags_c_ |= 0x78;
                return 0;
            }
            member = GetPartyMemberBaseByIndex_0200ff1c(gameState, data_ov004_021707e8.memberIndex_1c_);
            if (member != NULL) break;
        }
    }
    if (member == NULL) {
        while (member == NULL) {
            data_ov004_021707e8.partyOrderIndex_a_ = data_ov004_021707e8.partyOrderIndex_a_ + 1;
            data_ov004_021707e8.partyOrderIndex_a_ = (unsigned)data_ov004_021707e8.partyOrderIndex_a_ % memberCount;
            data_ov004_021707e8.memberIndex_1c_ = partyOrder[data_ov004_021707e8.partyOrderIndex_a_];
            if (data_ov004_021707e8.memberIndex_1c_ == previousMemberIndex) {
                data_ov004_021707e8.partyOrderIndex_a_ = previousOrderIndex;
                data_ov004_021707e8.memberIndex_1c_ = previousMemberIndex;
                data_ov004_021707e8.isBusy_0_ = 0;
                Struct_ov004_0215fdfc_4* failedChangeMemberObject = FindMenuObject_ov004_0215e47c(menu, 0x85);
                if (failedChangeMemberObject) failedChangeMemberObject->flags_c_ |= 0x78;
                return 0;
            }
            member = GetPartyMemberBaseByIndex_0200ff1c(gameState, data_ov004_021707e8.memberIndex_1c_);
            if (member != NULL) break;
        }
    }
    if (IsNPCCompanion_02061bd8((struct PartyMember_0205faf4_11*)member)) {
        int isMemberFound = 0;
        while (!isMemberFound) {
            data_ov004_021707e8.partyOrderIndex_a_ = data_ov004_021707e8.partyOrderIndex_a_ + 1;
            data_ov004_021707e8.partyOrderIndex_a_ = (unsigned)data_ov004_021707e8.partyOrderIndex_a_ % memberCount;
            data_ov004_021707e8.memberIndex_1c_ = partyOrder[data_ov004_021707e8.partyOrderIndex_a_];
            if (data_ov004_021707e8.memberIndex_1c_ == previousMemberIndex) {
                data_ov004_021707e8.partyOrderIndex_a_ = previousOrderIndex;
                data_ov004_021707e8.memberIndex_1c_ = previousMemberIndex;
                data_ov004_021707e8.isBusy_0_ = 0;
                return 0;
            }
            member = GetPartyMemberBaseByIndex_0200ff1c(gameState, data_ov004_021707e8.memberIndex_1c_);
            if (member == NULL) {
                data_ov004_021707e8.partyOrderIndex_a_ = previousOrderIndex;
                data_ov004_021707e8.memberIndex_1c_ = previousMemberIndex;
                break;
            }
            if (IsNPCCompanion_02061bd8((struct PartyMember_0205faf4_11*)member) == 0) isMemberFound = 1;
        }
    }
    int vocation = ((Struct_ov004_0215fdfc_3*)member)->pPartyMemberData_150_->vocation_950_;
    data_ov004_021707e8.currentVocation_2_ = vocation;
    data_ov004_021707e8.vocationSlot_8_ = 0;
    data_ov004_021707e8.emptyVocationEntry_6c_ = 0;
    int currentVocation = vocation & 0xff;
    data_ov004_021707e8.currentVocationEntry_70_ = currentVocation;
    unsigned char vocationOrderIndex = 1;
    unsigned char vocationSlot = 2;
    while (vocationSlot < 0xd) {
#if defined(jpn)
        int listedVocation = gAttributesVocationOrder_ov004_0216fe5c[vocationOrderIndex];
#else
        int listedVocation = gAttributesVocationOrder_ov004_0216fe5c[vocationOrderIndex];
#endif
        gListedVocations_ov004_02170854[vocationSlot] = listedVocation;
        if (currentVocation != listedVocation) {
            vocationSlot++;
            vocationOrderIndex++;
        } else {
            vocationOrderIndex++;
        }
    }
    int currentVocationSlot = data_ov004_021707e8.vocationSlot_8_;
    while (currentVocation != gListedVocations_ov004_02170854[(unsigned char)currentVocationSlot]) {
        data_ov004_021707e8.vocationSlot_8_ = (unsigned char)currentVocationSlot + 1;
        currentVocationSlot = data_ov004_021707e8.vocationSlot_8_ % 13;
        data_ov004_021707e8.vocationSlot_8_ = currentVocationSlot;
        if (currentVocation == gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]) break;
    }
    for (int i = 0; i < 13; i++) {
        if (HasTakenVocation_ov004_0215eb20(member, gListedVocations_ov004_02170854[i]) != 0) gUnlockedVocationFlags_ov004_02170838[i] = 1;
        else gUnlockedVocationFlags_ov004_02170838[i] = 0;
#if defined(jpn)
        if (HasTakenVocation_ov004_0215eb20(member, gAttributesVocationOrder_ov004_0216fe5c[i]) != 0) gUnlockedVocationFlagsByOrder_ov004_02170845[i] = 1;
        else gUnlockedVocationFlagsByOrder_ov004_02170845[i] = 0;
#else
        if (HasTakenVocation_ov004_0215eb20(member, gAttributesVocationOrder_ov004_0216fe5c[i]) != 0) gUnlockedVocationFlagsByOrder_ov004_02170845[i] = 1;
        else gUnlockedVocationFlagsByOrder_ov004_02170845[i] = 0;
#endif
    }
    data_ov004_021707e8.currentVocationSlot_3_ = data_ov004_021707e8.vocationSlot_8_;
    ClearLearnedSkillLists_ov004_0215ee90(gLearnedSkillLists_ov004_02170b90);
    data_ov004_021707e8.attributePageCount_9_ = 0;
    data_ov004_021707e8.spellPageCount_5_ = 0;
#if defined(jpn)
    UpdateAttributesEquipment_ov004_0215e5fc(menu, data_ov004_021707e8.memberIndex_1c_);
    UpdateAttributesHeader_ov004_0215f0c0(menu);
#else
    UpdateAttributesHeader_ov004_0215f0c0(menu);
    UpdateAttributesEquipment_ov004_0215e5fc(menu, data_ov004_021707e8.memberIndex_1c_);
#endif
    BuildLearnedSkillLists_ov004_0215eb40(menu);
#if defined(jpn)
    CollectTakenVocations_ov004_0215ef14();
#else
    CollectTakenVocations_ov004_0215ef14();
#endif
    data_ov004_021707e8.unknown_1_ = 1;
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    Struct_ov004_0215fdfc_4* characterModelObject = FindMenuObject_ov004_0215e47c(menu, 0x82);
    StartNextMenuCharacterModelLoad_ov023_021fc71c(characterModelObject, data_ov004_021707e8.memberIndex_1c_, 1);
    data_ov004_021707e8.page_b_ = 0;
    data_ov004_021707e8.pageCount_6_ = 0;
    switch (data_ov004_021707e8.categoryEntryId_7_ - 0x64) {
    case 0:
        data_ov004_021707e8.pageCount_6_ = data_ov004_021707e8.attributePageCount_9_;
        ShowVocationAttributes_ov004_0216033c(menu);
        break;
    case 1:
        data_ov004_021707e8.pageCount_6_ = data_ov004_021707e8.spellPageCount_5_;
        ShowVocationSpells_ov004_02161514(menu);
        break;
    case 2:
        data_ov004_021707e8.pageCount_6_ = gLearnedSkillLists_ov004_02170b90[0x23f];
        ShowSkillSetAbilities_ov004_02161c18(menu);
        break;
    case 3:
        data_ov004_021707e8.pageCount_6_ = gLearnedSkillLists_ov004_02170b90[0x47f];
        ShowSkillSetTraits_ov004_02162108(menu);
        break;
    case 4:
        data_ov004_021707e8.pageCount_6_ = 1;
        ShowVocationLevels_ov004_0216276c(menu);
        break;
    }
    LoadPartyMemberColors_020dc7e8(2, (signed char)data_ov004_021707e8.memberIndex_1c_);
    LoadPartyMemberColors_020dc7e8(5, (signed char)data_ov004_021707e8.memberIndex_1c_);
    Struct_ov004_0215fdfc_5* window = (Struct_ov004_0215fdfc_5*)FindMenuWindow_ov004_0215e4c0(menu, 3);
    window->page_104_ = data_ov004_021707e8.page_b_;
    window->pageCount_106_ = data_ov004_021707e8.pageCount_6_;
    RedrawMenuWindow_ov023_021f809c((struct MenuWindow_ov004_0215fdfc*)window, menu);
    data_ov004_021707e8.isBusy_0_ = 0;
    func_ov023_021f66bc(menu, 0x85, (void*)1);
    return 0;
}
