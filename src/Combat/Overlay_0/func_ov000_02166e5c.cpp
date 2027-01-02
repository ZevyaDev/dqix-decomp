#include <globaldefs.h>
#include <Filesystem/BackgroundLoader.h>
#include <GameState/GameState.h>
#include <Resource/IndexedResourceEntry.h>
#include "Resource/GameResources.h"
#include "Graphics/TextureArena.h"
#include "Filesystem/FileIO.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
enum { Enum_ov000_02166e5c_724 = 0x2c8 };
#else
enum { Enum_ov000_02166e5c_724 = 0x2d4 };
#endif

extern unsigned char g_fileScratchSpace[0x30000] __attribute__((aligned(4)));
void* LoadFileIntoMemory(const char* path, void* buffer, unsigned int* outLength);
unsigned int FindFilesInNarcBySubstring(const void* narcBuffer, const char* substr, const void** pOutFilePtrs, unsigned int* pOutFileSizes, unsigned int maxOutputs);
struct Struct_020545b8;
struct Struct_02013fb4;
struct ObjectArchiveLoadInfo_0203d028_11 { int unknown_0_[8]; };
union Struct_ov000_02166e5c_9 { ObjectArchiveLoadInfo_0203d028_11 clearableLoadInfo_0_; ObjectArchiveLoadInfo archiveLoadInfo_0_; };
struct Struct_ov000_02166e5c_10 { char textureArena_0_[0x70]; };
struct Struct_02053da0 { unsigned char unknown_0_[0x578]; };
struct Struct_02000c9c_34 { unsigned char unknown_0_[0x70]; };
struct Struct_ov000_02166e5c {
#if defined(jpn)
    char unknown_0_[0x21c];
    unsigned char* pBattleSetup_2a0_;
    char unknown_220_[0x5924 - 0x220];
#else
    char unknown1_0_[0x2a0];
    unsigned char* pBattleSetup_2a0_;
    char unknown_2a4_[0x5734 - 0x2a4];
#endif
    Struct_02053da0 secondBattleCommand_5734_;
    Struct_02000c9c_34 secondBattleState_5cac_;
};
struct Struct_ov000_02166e5c_2 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};
struct Struct_ov000_02166e5c_3 {
#if defined(jpn)
    char unknown_0_[0xb];
#else
    char unknown1_0_[0x10];
#endif
    unsigned char npcCompanionKind_10_0_ : 3;
    unsigned char unknown_10_3_ : 5;
    unsigned char unknown_11_;
    unsigned char level_12_;
    unsigned char spellId_13_;
    Struct_ov000_02166e5c_2 levelStats_14_[3];
};
#if defined(jpn)
struct Struct_ov000_02166e5c_4 { unsigned char unknown_0_[0xa4]; };
#else
struct Struct_ov000_02166e5c_4 { unsigned char unknown_0_[0xb8]; };
#endif
struct Struct_ov000_02166e5c_5 {
    unsigned int requiredExperience_0_0_ : 32;
    unsigned short level_4_0_ : 7;
    unsigned short skillPoints_4_7_ : 9;
    unsigned short unknown_6_;
    Struct_ov000_02166e5c_2 levelStats_8_[3];
};
struct Struct_ov000_02166e5c_6 {
    char unknown_0_[0x3c];
    char name_3c_[0x16c - 0x3c];
    unsigned short levels_16c_[0xd];
    unsigned char unknown_186_[0x56a - 0x186];
    unsigned char color_56a_;
    unsigned char npcCompanionKind_56b_0_ : 4;
    unsigned char unknown_56b_4_ : 4;
#if defined(jpn)
    unsigned char unknown_56c_[0x8b4 - 0x56c];
#else
    unsigned char unknown1_56c_[0x94c - 0x56c];
#endif
    int tactic_94c_;
};
struct Struct_ov000_02166e5c_7 {
    Object3D obj3D_0_;
    char unknown_ac_[0xc2 - 0xac];
    unsigned char flags_c2_;
    char unknown_c3_[0x130 - 0xc3];
    PrimaryCombatStats* pStatus_130_;
    BaseCombatStats* pBaseStats_134_;
    char* pCurrentStats_138_;
#if defined(jpn)
    char unknown_13c_[0x144 - 0x13c];
#else
    char unknown1_13c_[0x150 - 0x13c];
#endif
    Struct_ov000_02166e5c_6* pPartyMemberData_150_;
};
struct Struct_ov000_02166e5c_8 {
    char unknown_0_[0xf78];
    unsigned char memberObjectIndices_f78_[4];
    unsigned char memberCount_f7c_;
};
struct Struct_ov000_02183014 { unsigned char unknown_0_[4]; };

extern "C" void DestroyPartyMemberSlotAllocators_020545b8(Struct_020545b8*);
struct TextureVRAMArea_0203d028;
extern "C" void ClearObjectArchiveLoadInfo_0203dafc(ObjectArchiveLoadInfo_0203d028_11*);
struct Struct_02054664;
extern "C" void InitCompanion_02054664(Struct_02054664*);
extern "C" void SetBattleCommand_02053da0(char*, Struct_02053da0*);
extern "C" void SetCombatantBattleState_02049c88(Struct_ov000_02166e5c_7*, Struct_02000c9c_34*);
extern "C" void ParseBACTData_ov000_0216d1c4(int, Struct_02013fb4*, int, int*);
extern "C" void SetCombatantFirstBACTEntry_ov000_02165480(void*, int);
extern "C" void SetGameObjectByIndex_0200fd38(GameState*, int, GameObject*);
extern "C" void AssignPartyMemberData_02053c74(char*, int);
extern "C" Struct_ov000_02166e5c_6* func_02053c6c(unsigned char*);
extern "C" void ClearNPCCompanionTable_020d3c08(char*);
struct Struct_02061c04_12;
extern "C" void func_020d3c28(Struct_02061c04_12*);
struct Struct_020d3d90;
extern "C" Struct_ov000_02166e5c_3* FindCompanionRecord_020d3d90(Struct_020d3d90*, int);
extern "C" int sprintf(char*, const char*, ...);
extern "C" void SetLevelStats_02083cbc(Struct_ov000_02166e5c_6*, Struct_ov000_02166e5c_5*, void*);
extern "C" void CalculatePartyMemberStats_02083e28(Struct_ov000_02166e5c_6*, int);
extern "C" void SetVocation_02083ca0(unsigned char*, int);
extern "C" void ClearLearnedSkillEntriesAndSpells_02083c18(char*);
extern "C" void LearnSpell_02083b60(unsigned char*, int);
extern "C" void AddPartyMemberToBattle_020a35cc(unsigned char*, unsigned char);
struct Struct_02010604;
extern "C" void SetMotion_02033b88(Struct_02010604*, int);
struct Struct_02018300_3;
extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3*, int);
extern "C" void InitPartyMemberCombatStats_0208936c(char*, char*, char*);
extern "C" void SetPartyOrder_020114c0(char*, int, void*);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void*, int);
extern const char gAquilaModelPath_ov000_02183aa5[], gBACTExtension_ov000_021839e2[], gAquilaBattleAnimationPath_ov000_02183abe[];
extern const char gStringFormat_020ef078[];
extern const Struct_ov000_02183014 gAquilaBattlePartyOrder_ov000_02183014;

// USA: AddAquilaToBattle_ov000_02166e5c
extern "C" ARM void AddAquilaToBattle_ov000_02166e5c(Struct_ov000_02166e5c* battleScene) {
    Struct_ov000_02166e5c_10* textureArenas;
    GameState* gameState = GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    SafeAllocator* allocator = &gameResources->allocator_array_38[3];
    textureArenas = (Struct_ov000_02166e5c_10*)gameResources->unknown_2cc_;
#if defined(jpn)
    Struct_ov000_02166e5c_10* modelTextureArena = &textureArenas[3];
#define blocks_3 (*modelTextureArena)
#else
#define blocks_3 textureArenas[3]
#endif
    DestroyPartyMemberSlotAllocators_020545b8((Struct_020545b8*)GetPartyMemberSlotByIndex_ov017_021a11f4(gameResources, 2));
    allocator->Reset();
    ((TextureArena*)((TextureVRAMArea_0203d028*)&blocks_3))->Reset();
    ((TextureArena*)(blocks_3.textureArena_0_))->Restore();
    BackgroundLoader::AddLockGlobal();
    unsigned int fileSize;
    if (!LoadFileIntoMemory(gAquilaModelPath_ov000_02183aa5, g_fileScratchSpace, &fileSize)) {
        BackgroundLoader::RemoveLockGlobal();
        return;
    }
    Struct_ov000_02166e5c_7* aquila = (Struct_ov000_02166e5c_7*)allocator->Allocate(Enum_ov000_02166e5c_724);
    if (!aquila) {
        BackgroundLoader::RemoveLockGlobal();
        return;
    }
    Struct_ov000_02166e5c_9 loadInfo;
    ClearObjectArchiveLoadInfo_0203dafc(&loadInfo.clearableLoadInfo_0_);
    loadInfo.archiveLoadInfo_0_.fileData = g_fileScratchSpace;
    loadInfo.archiveLoadInfo_0_.unk_8 = fileSize;
    loadInfo.archiveLoadInfo_0_.allocator = allocator;
    loadInfo.archiveLoadInfo_0_.unk_10 = 1;
    InitCompanion_02054664((Struct_02054664*)aquila);
    if (!aquila->obj3D_0_.LoadFromCCHROrCMOTArchive(&loadInfo.archiveLoadInfo_0_, 0)) {
        BackgroundLoader::RemoveLockGlobal();
        return;
    }
    aquila->obj3D_0_.SetScale(0x10a, 0x10a, 0x10a);
    SetBattleCommand_02053da0((char*)aquila, &battleScene->secondBattleCommand_5734_);
    SetCombatantBattleState_02049c88(aquila, &battleScene->secondBattleState_5cac_);
    const void* bactData;
    unsigned int bactSize;
    if (FindFilesInNarcBySubstring(g_fileScratchSpace, gBACTExtension_ov000_021839e2, &bactData, &bactSize, 1)) {
        int firstBACTEntry = 0;
        ParseBACTData_ov000_0216d1c4((int)allocator, (Struct_02013fb4*)bactData, bactSize, &firstBACTEntry);
        SetCombatantFirstBACTEntry_ov000_02165480(aquila, firstBACTEntry);
    }
    if (!LoadFileIntoMemory(gAquilaBattleAnimationPath_ov000_02183abe, g_fileScratchSpace, &fileSize)) {
        BackgroundLoader::RemoveLockGlobal();
        return;
    }
    ClearObjectArchiveLoadInfo_0203dafc(&loadInfo.clearableLoadInfo_0_);
    loadInfo.archiveLoadInfo_0_.fileData = g_fileScratchSpace;
    loadInfo.archiveLoadInfo_0_.unk_8 = fileSize;
    loadInfo.archiveLoadInfo_0_.allocator = allocator;
    loadInfo.archiveLoadInfo_0_.unk_10 = 1;
    if (!aquila->obj3D_0_.LoadFromCCHROrCMOTArchive(&loadInfo.archiveLoadInfo_0_, 0)) {
        BackgroundLoader::RemoveLockGlobal();
        return;
    }
    SetGameObjectByIndex_0200fd38(gameState, 1, (GameObject*)aquila);
    AssignPartyMemberData_02053c74((char*)aquila, 1);
    Struct_ov000_02166e5c_6* memberData = func_02053c6c((unsigned char*)aquila);
    if (!memberData) {
        BackgroundLoader::RemoveLockGlobal();
        return;
    }
    Struct_ov000_02166e5c_4 companionTable;
    ClearNPCCompanionTable_020d3c08((char*)&companionTable);
    func_020d3c28((Struct_02061c04_12*)&companionTable);
    Struct_ov000_02166e5c_3* companionRecord = FindCompanionRecord_020d3d90((Struct_020d3d90*)&companionTable, 1);
    sprintf(memberData->name_3c_, gStringFormat_020ef078, companionRecord);
    Struct_ov000_02166e5c_5 levelEntry;
    levelEntry.requiredExperience_0_0_ = 0;
    levelEntry.skillPoints_4_7_ = 0;
    levelEntry.level_4_0_ = companionRecord->level_12_;
    levelEntry.levelStats_8_[0].unknown_0_0_ = companionRecord->levelStats_14_[0].unknown_0_0_;
    levelEntry.levelStats_8_[0].unknown_1_2_ = companionRecord->levelStats_14_[0].unknown_1_2_;
    levelEntry.levelStats_8_[0].unknown_2_4_ = companionRecord->levelStats_14_[0].unknown_2_4_;
    levelEntry.levelStats_8_[1].unknown_0_0_ = companionRecord->levelStats_14_[1].unknown_0_0_;
    levelEntry.levelStats_8_[1].unknown_1_2_ = companionRecord->levelStats_14_[1].unknown_1_2_;
    levelEntry.levelStats_8_[1].unknown_2_4_ = companionRecord->levelStats_14_[1].unknown_2_4_;
    levelEntry.levelStats_8_[2].unknown_0_0_ = companionRecord->levelStats_14_[2].unknown_0_0_;
    levelEntry.levelStats_8_[2].unknown_1_2_ = companionRecord->levelStats_14_[2].unknown_1_2_;
    levelEntry.levelStats_8_[2].unknown_2_4_ = companionRecord->levelStats_14_[2].unknown_2_4_;
    SetLevelStats_02083cbc(memberData, &levelEntry, 0);
    CalculatePartyMemberStats_02083e28(memberData, 0);
    aquila->pStatus_130_->maxHP = aquila->pBaseStats_134_->primaryStats.maxHP;
    aquila->pStatus_130_->maxMP = aquila->pBaseStats_134_->primaryStats.maxMP;
    SetVocation_02083ca0((unsigned char*)memberData, 0);
    ClearLearnedSkillEntriesAndSpells_02083c18((char*)memberData);
    LearnSpell_02083b60((unsigned char*)memberData, companionRecord->spellId_13_);
    memberData->levels_16c_[0] = companionRecord->level_12_;
    memberData->color_56a_ = 0xb;
    memberData->tactic_94c_ = 3;
    AddPartyMemberToBattle_020a35cc(battleScene->pBattleSetup_2a0_, 1);
    Struct_ov000_02166e5c_8* party = (Struct_ov000_02166e5c_8*)GetParty_02010828(gameState);
    party->memberObjectIndices_f78_[party->memberCount_f7c_++] = 1;
    SetMotion_02033b88((Struct_02010604*)aquila, 0);
    DisablePlayerControl_020397cc((Struct_02018300_3*)aquila, 1);
    InitPartyMemberCombatStats_0208936c(aquila->pCurrentStats_138_, (char*)aquila->pStatus_130_, (char*)aquila->pBaseStats_134_);
    aquila->flags_c2_ |= 0x20;
    ((TextureArena*)(blocks_3.textureArena_0_))->Save();
    int npcCompanionKind = companionRecord->npcCompanionKind_10_0_;
    Struct_ov000_02166e5c_6* attachedMemberData = aquila->pPartyMemberData_150_;
    if (attachedMemberData) attachedMemberData->npcCompanionKind_56b_0_ = (unsigned char)npcCompanionKind;
    int count = 2;
    Struct_ov000_02183014 partyOrder = gAquilaBattlePartyOrder_ov000_02183014;
    SetPartyOrder_020114c0((char*)gameState, count, &partyOrder);
    SetBattleSceneFlags_ov000_02160fa8(battleScene, 0x400000);
    BackgroundLoader::RemoveLockGlobal();
#undef blocks_3
}
