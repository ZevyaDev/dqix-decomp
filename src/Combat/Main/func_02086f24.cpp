#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Filesystem/BackgroundLoader.h"
extern unsigned char g_fileScratchSpace[0x30000];
#include "Filesystem/FileIO.h"
#include "Combat/ResourceScriptEntry.h"
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020de848 func_020e01c4
#endif

struct Struct_02086f24_3 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_02086f24_8 {
    short equippedItems_0_[10];
    unsigned char gender_14_0_ : 1;
    unsigned char skinColor_14_1_ : 3;
    unsigned char eyeColor_14_4_ : 4;
    unsigned char hairColor_15_0_ : 4;
    short armModelId_16_;
    short widthScale_18_;
    short heightScale_1a_;
};

struct PattyMember_0201099c_20 {
    signed char id_0_0_ : 6;
    unsigned char unknown_0_6_ : 1;
    unsigned char isJoiningParty_0_7_ : 1;
    unsigned char color_1_0_ : 4;
    unsigned char unknown_1_4_ : 1;
    unsigned char npcCompanionKind_1_5_ : 3;
    unsigned char levels_2_[13];
    unsigned char revocationCounts_f_[13];
    int experience_1c_[13];
    int vocation_50_;
    unsigned short takenVocations_54_;
    char unknown_56_[2];
    Struct_02086f24_3 seedBonuses_58_[13][3];
    unsigned short remainingSkillPoints_f4_;
    unsigned char skillPoints_f6_[27];
    unsigned char learnedSpells_111_[9];
    unsigned char learnedSkillEntries_11a_[36];
    unsigned char unknown_13e_;
    unsigned char presetIndex_13f_0_ : 3;
    unsigned char unknown_13f_3_ : 5;
    unsigned char name_140_[12];
    Struct_02086f24_3 stats_14c_[4];
    unsigned int defense_15c_0_ : 10;
    unsigned int style_15d_2_ : 10;
    unsigned int unknown_15e_4_ : 12;
    Struct_02086f24_8 appearance_160_;
    unsigned char vocationEquipment_17c_[0xc0];
};

struct Struct_02086f24 {
    signed char unknown_0_;
    char unknown_1_[3];
    const char* pName_4_;
    unsigned char gender_8_;
    char unknown_9_;
    short armModelId_a_;
    char unknown_c_[4];
    unsigned char skinColor_10_;
    unsigned char hairColor_11_;
    unsigned char eyeColor_12_;
    char unknown_13_;
    float widthScale_14_;
    float heightScale_18_;
    short equipmentItemIds_1c_[10];
    unsigned char levels_30_[13];
    unsigned char vocation_3d_;
    unsigned char color_3e_;
    unsigned char specialPresetNumber_3f_;
};

struct Struct_0201099c_6 {
    Struct_02086f24* unknown_0_;
    short count_4_;
    short capacity_6_;
    short version_8_;
    char unknown_a_[2];
    int unknown_c_;
    short maleNameCount_10_;
    char unknown_12_[2];
    int unknown_14_;
    short femaleNameCount_18_;
};

struct Struct_01ff8b48 {
    char unknown_0_[0x30];
    unsigned short maxHP_30_;
    unsigned short maxMP_32_;
    unsigned short attack_34_;
    unsigned short defense_36_;
};

struct ItemData_0201099c_9 {
    unsigned int unknown_0_[8];
};

struct Struct_02086f24_2 {
    Struct_02086f24_3 stats_0_[4];
    unsigned char unknown_10_[0x2c];
    Struct_01ff8b48 unknown_3c_;
    unsigned char unknown_74_[0x120];
    ItemData_0201099c_9 equipment_194_[11];
#if defined(jpn)
    unsigned char unknown_2f4_[0x5d8];
#else
    unsigned char unknown1_2f4_[0x670];
#endif
};

struct ItemTable_0201099c_10 {
    unsigned short unknown_0_;
    unsigned char unknown_2_[10];
    ItemData_0201099c_9* pItems_c_;
    unsigned char unknown_10_[4];
    unsigned char isSorted_14_;
};

struct Struct_02086f24_4 {
    unsigned char unknown_0_[0xf70];
    unsigned int extraRosterSlots_f70_;
};

struct Struct_02086f24_5;
struct SpellTable_02086f24_6 { void* pBlock_0_; };
struct Struct_02086f24_7;
struct Struct_02013fb4;

extern "C" void ClearPresetTable_02089db4(Struct_0201099c_6* table);
extern "C" void ResetPresetTable_02089ddc(Struct_0201099c_6* table);
extern "C" void LoadPresetTable_02089de8(void* table, void* allocator, const char* path);
extern "C" Struct_02086f24* FindPresetEntry_02089fb0(Struct_02086f24_5* table, int id);
extern "C" void InitPattyMember_02086404(PattyMember_0201099c_20* pattyMember);
extern "C" void __clear(void* arg0, unsigned int arg1);
extern "C" int func_020426bc(const void* text, void* outGlyphIndices, int font);
extern "C" void InitPartyMemberData_02082828(Struct_02086f24_2* memberData);
extern "C" void BuildPartyMemberData_02082d6c(Struct_02086f24_2* memberData, PattyMember_0201099c_20* pattyMember);
extern "C" void LoadPartyMemberLevelStats_02082fc4(void* memberData, void* outLevelEntries);
extern "C" void InitItemTable_020de824(void* itemTable);
extern "C" void func_020de848(void* itemTable);
extern "C" int LoadItemDataById_020def44(int item, int fileData, int fileSize, short itemId);
extern "C" void CalculatePartyMemberStats_02083e28(void* memberData, int outStats);
extern "C" void ClearSpellTable_0209a804(int* table);
extern "C" void BuildSpellTable_0209a8b4(SpellTable_02086f24_6* table, SafeAllocator* allocator, Struct_02013fb4* scriptData, int scriptSize);
extern "C" int CollectSpellIdsForVocationAndLevel_0209ab20(Struct_02086f24_7* table, int vocation, int level, unsigned char* spellIds);
extern "C" int AddPattyMember_02086778(Struct_02086f24_4* party, PattyMember_0201099c_20* pattyMember, unsigned char arg2, unsigned char arg3);

extern const char* gItemDataPath_020f2a38;
extern const char* data_020f2a30;
extern const signed char gPresetEquipmentSlots_020e8a94[10];
extern const char gSpellTablePath_020f102e[];
#if defined(jpn)
extern "C" void* func_020e0968(const char* arg0, unsigned int* arg1);
extern const char data_020f1150[];
#define HEAP_SIZE_02086f24 0xc00
#else
#define HEAP_SIZE_02086f24 0x800
#endif

#define FX_F32_TO_FX16(x) ((short)(((x) > 0) ? (short)((x) * 4096.0f + 0.5f) : (short)((x) * 4096.0f - 0.5f)))

static inline void inline_02086f24(PattyMember_0201099c_20* arg0, int arg1) {
    arg0->takenVocations_54_ |= 1 << arg1;
    arg0->vocation_50_ = arg1;
}

static inline int inline_02086f24_2(int arg0) { return arg0 / 8; }

static inline int inline_02086f24_3(int arg0) { return arg0 % 8; }

static inline short inline_02086f24_4(const Struct_02086f24* arg0, int arg1) { return arg0->equipmentItemIds_1c_[arg1]; }

static inline unsigned short inline_02086f24_5(const Struct_01ff8b48* arg0) { SDK_NULL_ASSERT(arg0); return arg0->maxHP_30_; }

static inline unsigned short inline_02086f24_6(const Struct_01ff8b48* arg0) { SDK_NULL_ASSERT(arg0); return arg0->maxMP_32_; }

static inline unsigned short inline_02086f24_7(const Struct_01ff8b48* arg0) { SDK_NULL_ASSERT(arg0); return arg0->attack_34_; }

static inline unsigned short inline_02086f24_8(const Struct_01ff8b48* arg0) { SDK_NULL_ASSERT(arg0); return arg0->defense_36_; }

// USA: AddPresetPattyMember_02086f24
extern "C" ARM int AddPresetPattyMember_02086f24(Struct_02086f24_4* party, unsigned char presetIndex, SafeAllocator* parentAllocator) {
    PattyMember_0201099c_20 pattyMember;
    LevelEntries_0201099c_2 levelEntries;
    Struct_02086f24_2 memberData;
    Struct_0201099c_6 presetTable;

    if (parentAllocator->GetMaxPossibleAllocation() < HEAP_SIZE_02086f24) {
        return 0;
    }
    SafeAllocator allocator;
#if !defined(jpn)
    unsigned char nameGlyphs[12];
#endif
    ItemTable_0201099c_10 itemTable;
    unsigned char spellIds[20];
    unsigned int fileSize;
    unsigned int scriptSize;
    SpellTable_02086f24_6 spellTable;
    allocator.ResetAllocatorPointer();
    allocator.CreateTypeA(parentAllocator->Allocate(HEAP_SIZE_02086f24), HEAP_SIZE_02086f24);
    allocator.Reset();
    ClearPresetTable_02089db4(&presetTable);
    LoadPresetTable_02089de8(&presetTable, &allocator, NULL);
    Struct_02086f24* presetEntry = FindPresetEntry_02089fb0((Struct_02086f24_5*)&presetTable, (short)(presetIndex + 7));
    InitPattyMember_02086404(&pattyMember);
    int vocation = 0;
    int result;
    if (presetEntry != NULL) {
        pattyMember.unknown_0_6_ = 1;
        pattyMember.color_1_0_ = presetEntry->color_3e_;
        pattyMember.presetIndex_13f_0_ = presetEntry->specialPresetNumber_3f_;
        inline_02086f24(&pattyMember, presetEntry->vocation_3d_);
#if defined(jpn)
        sprintf((char*)pattyMember.name_140_, data_020f1150, presetEntry->pName_4_);
#else
        __clear(nameGlyphs, sizeof(nameGlyphs));
        func_020426bc(presetEntry->pName_4_, nameGlyphs, 1);
        memcpy(pattyMember.name_140_, nameGlyphs, sizeof(nameGlyphs));
#endif
        VectorizedInvertedMemcpy(presetEntry->levels_30_, pattyMember.levels_2_, sizeof(pattyMember.levels_2_));
        Struct_02086f24_8* appearance = &pattyMember.appearance_160_;
        VectorizedInvertedMemcpy(presetEntry->equipmentItemIds_1c_, appearance->equippedItems_0_, sizeof(appearance->equippedItems_0_));
        appearance->gender_14_0_ = presetEntry->gender_8_;
        appearance->skinColor_14_1_ = presetEntry->skinColor_10_;
        appearance->eyeColor_14_4_ = presetEntry->eyeColor_12_;
        appearance->hairColor_15_0_ = presetEntry->hairColor_11_;
        appearance->armModelId_16_ = presetEntry->armModelId_a_;
        appearance->widthScale_18_ = FX_F32_TO_FX16(presetEntry->widthScale_14_);
        appearance->heightScale_1a_ = FX_F32_TO_FX16(presetEntry->heightScale_18_);
        InitPartyMemberData_02082828(&memberData);
        BuildPartyMemberData_02082d6c(&memberData, &pattyMember);
        LoadPartyMemberLevelStats_02082fc4(&memberData, &levelEntries);
        BackgroundLoader::AddLockGlobal();
        fileSize = 0;
        InitItemTable_020de824(&itemTable);
        func_020de848(&itemTable);
#if defined(jpn)
        func_020e0968(gItemDataPath_020f2a38, &fileSize);
#else
        void* fileData = ExtractFileFromGP2((const char*)(gItemDataPath_020f2a38), (const char*)(data_020f2a30), (unsigned int*)(&fileSize));
#endif
        for (int i = 0; i < 10; i++) {
            short itemId = inline_02086f24_4(presetEntry, i);
#if defined(jpn)
            LoadItemDataById_020def44((int)&memberData.equipment_194_[gPresetEquipmentSlots_020e8a94[i]], (int)g_fileScratchSpace, fileSize, itemId);
#else
            LoadItemDataById_020def44((int)&memberData.equipment_194_[gPresetEquipmentSlots_020e8a94[i]], (int)fileData, fileSize, itemId);
#endif
        }
        BackgroundLoader::RemoveLockGlobal();
        CalculatePartyMemberStats_02083e28(&memberData, 0);
        pattyMember.stats_14c_[0].unknown_0_0_ = memberData.stats_0_[0].unknown_0_0_;
        pattyMember.stats_14c_[0].unknown_1_2_ = memberData.stats_0_[0].unknown_1_2_;
        pattyMember.stats_14c_[0].unknown_2_4_ = memberData.stats_0_[0].unknown_2_4_;
        pattyMember.stats_14c_[1].unknown_0_0_ = memberData.stats_0_[1].unknown_0_0_;
        pattyMember.stats_14c_[1].unknown_1_2_ = memberData.stats_0_[1].unknown_1_2_;
        pattyMember.stats_14c_[1].unknown_2_4_ = memberData.stats_0_[1].unknown_2_4_;
        pattyMember.stats_14c_[2].unknown_0_0_ = memberData.stats_0_[2].unknown_0_0_;
        pattyMember.stats_14c_[2].unknown_1_2_ = inline_02086f24_5(&memberData.unknown_3c_);
        pattyMember.stats_14c_[3].unknown_0_0_ = inline_02086f24_5(&memberData.unknown_3c_) & 0x3ff;
        pattyMember.stats_14c_[2].unknown_2_4_ = inline_02086f24_6(&memberData.unknown_3c_);
        pattyMember.stats_14c_[3].unknown_1_2_ = inline_02086f24_6(&memberData.unknown_3c_);
        pattyMember.stats_14c_[3].unknown_2_4_ = inline_02086f24_7(&memberData.unknown_3c_);
        pattyMember.defense_15c_0_ = inline_02086f24_8(&memberData.unknown_3c_);
        pattyMember.style_15d_2_ = memberData.stats_0_[3].unknown_0_0_;
        pattyMember.remainingSkillPoints_f4_ = levelEntries.requestedLevelEntry_0_.skillPoints_4_7_;
        pattyMember.experience_1c_[presetEntry->vocation_3d_] = levelEntries.requestedLevelEntry_0_.requiredExperience_0_0_;
        vocation = presetEntry->vocation_3d_;
    } else {
        result = 0;
    }
    ResetPresetTable_02089ddc(&presetTable);
    allocator.Reset();
    if (result) {
        void* scriptData = LoadFileIntoMemory(gSpellTablePath_020f102e, g_fileScratchSpace, &scriptSize);
        if (scriptData != NULL) {
            ClearSpellTable_0209a804((int*)&spellTable);
            BuildSpellTable_0209a8b4(&spellTable, &allocator, (Struct_02013fb4*)scriptData, scriptSize);
            int spellCount = CollectSpellIdsForVocationAndLevel_0209ab20((Struct_02086f24_7*)&spellTable, vocation, pattyMember.levels_2_[vocation], spellIds);
            unsigned char* nextSpellId = spellIds;
            for (int i = 0; i < spellCount; i++) {
                int spellId = *nextSpellId;
                int byteIndex = inline_02086f24_2(spellId);
                int bitIndex = inline_02086f24_3(spellId);
                pattyMember.learnedSpells_111_[byteIndex] |= 1 << bitIndex;
                nextSpellId++;
            }
        }
    }
    if (result) {
        result = AddPattyMember_02086778(party, &pattyMember, 1, 0);
        party->extraRosterSlots_f70_++;
        if (party->extraRosterSlots_f70_ > 4) {
            party->extraRosterSlots_f70_ = 4;
        }
    }
    allocator.Destroy();
    return result;
}
