#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
struct GameState;
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void ClearSpellTable_0209a804(int* table);
struct SpellTable_0201099c_18 { void* unknown_0_; };
extern "C" void LoadSpellTable_0209a810(SpellTable_0201099c_18* table, void* block);
extern "C" void SetMenuTextLabelStringId_ov004_0215e49c(void*, int, int);
extern "C" int HasHaloObject_ov004_0215e460(void);
extern "C" void CenterMenuTextLabel_ov004_0215e574(void* menu, int id, int width, int x, int arg4);
extern "C" void SetAttributesPageNumbers_ov004_0215f6f4(void* menu, short page, short pageCount, int isGreyedOut);

struct Struct_ov004_02161514_3 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
};
extern "C" Struct_ov004_02161514_3* FindMenuObject_ov004_0215e47c(void* menu, int id);

class Struct_ov004_02161514_4 {
public:
    virtual void inline_ov004_02161514_45(); virtual void inline_ov004_02161514_46(); virtual void inline_ov004_02161514_47(); virtual void inline_ov004_02161514_48();
    virtual void inline_ov004_02161514_49(); virtual void inline_ov004_02161514_50(); virtual void inline_ov004_02161514_51(); virtual void inline_ov004_02161514_52();
    virtual void inline_ov004_02161514_53(); virtual void inline_ov004_02161514_54(); virtual void inline_ov004_02161514_55(); virtual void inline_ov004_02161514();
    virtual void inline_ov004_02161514_2(); virtual void inline_ov004_02161514_3(); virtual void inline_ov004_02161514_4(); virtual void inline_ov004_02161514_5();
    virtual void inline_ov004_02161514_6(); virtual void inline_ov004_02161514_7(); virtual void inline_ov004_02161514_8(); virtual void inline_ov004_02161514_9();
    virtual void inline_ov004_02161514_10(); virtual void inline_ov004_02161514_11(); virtual void inline_ov004_02161514_12(); virtual void inline_ov004_02161514_13();
    virtual void inline_ov004_02161514_14(); virtual void inline_ov004_02161514_15(); virtual void inline_ov004_02161514_16(); virtual void inline_ov004_02161514_17();
    virtual void inline_ov004_02161514_18(); virtual void inline_ov004_02161514_19(); virtual void inline_ov004_02161514_20(); virtual void inline_ov004_02161514_21();
    virtual void inline_ov004_02161514_22(); virtual void inline_ov004_02161514_23(); virtual void inline_ov004_02161514_24(); virtual void inline_ov004_02161514_25();
    virtual void inline_ov004_02161514_26(); virtual void inline_ov004_02161514_27(); virtual void inline_ov004_02161514_28(); virtual void inline_ov004_02161514_29();
    virtual void inline_ov004_02161514_30(); virtual void inline_ov004_02161514_31(); virtual void inline_ov004_02161514_32(); virtual void inline_ov004_02161514_33();
    virtual void inline_ov004_02161514_34(); virtual void inline_ov004_02161514_35(); virtual void inline_ov004_02161514_36(); virtual void inline_ov004_02161514_37();
    virtual void inline_ov004_02161514_38(); virtual void inline_ov004_02161514_39(); virtual void inline_ov004_02161514_40(); virtual void inline_ov004_02161514_41();
    virtual void inline_ov004_02161514_42(); virtual void inline_ov004_02161514_43();
    virtual void inline_ov004_02161514_44(int arg0);
};
extern "C" Struct_ov004_02161514_4* FindMenuObjectById_ov023_021f6880(void* objectList, int id);

struct Struct_ov004_02161514 {
    unsigned short spellId_0_;
    unsigned short requiredLevel_2_;
};
struct Struct_ov004_02161514_2 {
    char unknown_0_[0x10c];
    Struct_ov004_02161514 listEntries_10c_[13][20];
    int listEntryCounts_51c_[13];
};

struct Struct_ov004_021707e8_3 {
    unsigned char unknown_0_[2];
    unsigned char currentVocation_2_;
#if defined(jpn)
    unsigned char unknown_3_;
    signed char pageCount_6_;
    unsigned char unknown_5_;
#else
    unsigned char unknown1_3_[3];
    signed char pageCount_6_;
#endif
    unsigned char categoryEntryId_7_;
    unsigned char vocationSlot_8_;
#if !defined(jpn)
    unsigned char unknown_9_[2];
#endif
    signed char page_b_;
#if defined(jpn)
    unsigned char unknown1_9_[0x1c - 9];
#else
    unsigned char unknown_c_[0x1c - 0xc];
#endif
    int memberIndex_1c_;
};
extern Struct_ov004_021707e8_3 data_ov004_021707e8;
extern int gListedVocations_ov004_02170854[];
#if defined(jpn)
extern unsigned char data_ov004_02170568[];
extern unsigned char gTakenVocationPositions_ov004_02170820[];
#else
extern unsigned char gSpellPageTextObjectIds_ov004_0216fde8[];
#endif
extern unsigned char gUnlockedVocationFlags_ov004_02170838[];
extern unsigned char gTakenVocationPositions_ov004_02170820[];

// JPN: ShowVocationSpells_ov004_02161514 (02161ea4)
// USA: ShowVocationSpells_ov004_02161514
extern "C" ARM int ShowVocationSpells_ov004_02161514(void* menu) {
    SpellTable_0201099c_18 spellTable;
    Struct_ov004_02161514_2 block;
    void* objectList;
    int hasNoSpells;
    unsigned char isGreyedOut;
    int vocation;
    unsigned char* memberData;
    unsigned int level;
    int listEntryCount;
    Struct_ov004_02161514* listEntries;
    unsigned char shownSpellCount;
    int var11;
    int clearedLabelId;
    unsigned char titleIndex;
    int isCurrentVocation;
    Struct_ov004_02161514_4* textObject;

    data_ov004_021707e8.categoryEntryId_7_ = 0x65;
    objectList = GetMenuObjectList_ov011_021849c8(menu);
    hasNoSpells = 0;
    isGreyedOut = 0;
    if (data_ov004_021707e8.currentVocation_2_ != gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]) isGreyedOut = 1;

#if defined(jpn)
    if (data_ov004_021707e8.pageCount_6_ == 0) {
        FindMenuObject_ov004_0215e47c(menu, 3)->flags_c_ &= ~4;
    } else {
        FindMenuObject_ov004_0215e47c(menu, 3)->flags_c_ |= 4;
    }
#else
    FindMenuObject_ov004_0215e47c(menu, 3)->flags_c_ |= 4;
#endif

    vocation = gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_];
    if (vocation != 1 && vocation != 4 && vocation != 7) {
        unsigned char* member = (unsigned char*)GetPartyMemberBaseByIndex_0200ff1c((GameState*)(void*)GameState::GetInstance(), data_ov004_021707e8.memberIndex_1c_);
        if (!member) return 0;
        memberData = (unsigned char*)func_02053c6c(member);
        if (!memberData) return 0;
        level = *(unsigned short*)(memberData + gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_] * 2 + 0x16c);
        ClearSpellTable_0209a804((int*)&spellTable);
        LoadSpellTable_0209a810(&spellTable, &block);
        listEntryCount = block.listEntryCounts_51c_[gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]];
        listEntries = block.listEntries_10c_[gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]];
        shownSpellCount = 0;

        for (var11 = 0xc; var11 < 0x30; var11++) SetMenuTextLabelStringId_ov004_0215e49c(menu, var11, 0x3a);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x31, 0x3a);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x32, 0x3a);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xc, 0x3b);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xd, 1);
        if (HasHaloObject_ov004_0215e460()) {
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xe, 4);
        } else {
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xe, gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_] + 4);
        }

        if (data_ov004_021707e8.currentVocation_2_ != gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]) {
            for (titleIndex = 0; titleIndex < 3; titleIndex++) {
                textObject = FindMenuObjectById_ov023_021f6880(objectList, titleIndex + 0xc);
                if (textObject) textObject->inline_ov004_02161514_44(3);
            }
            textObject = FindMenuObjectById_ov023_021f6880(objectList, 0x64);
            if (textObject) textObject->inline_ov004_02161514_44(3);
        } else {
            for (titleIndex = 0; titleIndex < 3; titleIndex++) {
                textObject = FindMenuObjectById_ov023_021f6880(objectList, titleIndex + 0xc);
                if (textObject) textObject->inline_ov004_02161514_44(0xf);
            }
            textObject = FindMenuObjectById_ov023_021f6880(objectList, 0x64);
            if (textObject) textObject->inline_ov004_02161514_44(0xf);
        }

        for (var11 = 0; var11 < listEntryCount; var11++) {
            unsigned short spellId = listEntries[var11].spellId_0_;
            unsigned short requiredLevel = listEntries[var11].requiredLevel_2_;
            if (requiredLevel != 0 && requiredLevel <= level) {
                int colorIndex;
                SetMenuTextLabelStringId_ov004_0215e49c(menu, shownSpellCount + 0xf, spellId + 0x3f);
                colorIndex = 0xf;
                if (data_ov004_021707e8.currentVocation_2_ != gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]) colorIndex = 3;
                textObject = FindMenuObjectById_ov023_021f6880(objectList, shownSpellCount + 0xf);
                if (textObject) textObject->inline_ov004_02161514_44(colorIndex);
                shownSpellCount++;
            }
        }

        if (shownSpellCount == 0) {
            hasNoSpells = 1;
            for (clearedLabelId = 0xc; clearedLabelId < 0x30; clearedLabelId++) SetMenuTextLabelStringId_ov004_0215e49c(menu, clearedLabelId, 0x3a);
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x31, 0x1e1);
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x32, 0x1e3);
#if !defined(jpn)
            CenterMenuTextLabel_ov004_0215e574(menu, 0x31, 0xff, 0, 0);
#endif
#if !defined(jpn)
            CenterMenuTextLabel_ov004_0215e574(menu, 0x32, 0xff, 0, 0);
#endif
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xc, 0x3b);
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xd, 1);
            if (HasHaloObject_ov004_0215e460()) {
                SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xe, 4);
            } else {
                SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xe, gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_] + 4);
            }
            isCurrentVocation = 1;
            if (data_ov004_021707e8.currentVocation_2_ != gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]) isCurrentVocation = 0;
            for (int i = 0; i < 5; i++) {
#if defined(jpn)
                textObject = FindMenuObjectById_ov023_021f6880(objectList, data_ov004_02170568[i]);
#else
                textObject = FindMenuObjectById_ov023_021f6880(objectList, gSpellPageTextObjectIds_ov004_0216fde8[i]);
#endif
                if (textObject) {
                    if (isCurrentVocation) textObject->inline_ov004_02161514_44(0xf);
                    else textObject->inline_ov004_02161514_44(3);
                }
            }
        }
    } else {
        int objectColorIndex;
        hasNoSpells = 1;
        for (clearedLabelId = 0xc; clearedLabelId < 0x30; clearedLabelId++) SetMenuTextLabelStringId_ov004_0215e49c(menu, clearedLabelId, 0x3a);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x31, 0x1e1);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x32, 0x1e3);
#if !defined(jpn)
        CenterMenuTextLabel_ov004_0215e574(menu, 0x31, 0xff, 0, 0);
#endif
#if !defined(jpn)
        CenterMenuTextLabel_ov004_0215e574(menu, 0x32, 0xff, 0, 0);
#endif
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xc, 0x3b);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xd, 1);
        if (HasHaloObject_ov004_0215e460()) {
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xe, 4);
        } else {
            SetMenuTextLabelStringId_ov004_0215e49c(menu, 0xe, gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_] + 4);
        }
        isCurrentVocation = 1;
        if (data_ov004_021707e8.currentVocation_2_ != gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_]) isCurrentVocation = 0;
        for (int i = 0; i < 5; i++) {
#if defined(jpn)
            textObject = FindMenuObjectById_ov023_021f6880(objectList, data_ov004_02170568[i]);
#else
            textObject = FindMenuObjectById_ov023_021f6880(objectList, gSpellPageTextObjectIds_ov004_0216fde8[i]);
#endif
            if (textObject) {
                if (isCurrentVocation) textObject->inline_ov004_02161514_44(0xf);
                else textObject->inline_ov004_02161514_44(3);
            }
        }
        objectColorIndex = 0xf;
        if (!isCurrentVocation) objectColorIndex = 3;
        textObject = FindMenuObjectById_ov023_021f6880(objectList, 0x64);
        if (textObject) textObject->inline_ov004_02161514_44(objectColorIndex);
        if (data_ov004_021707e8.pageCount_6_ == 0) {
            Struct_ov004_02161514_3* window = FindMenuObject_ov004_0215e47c(menu, 3);
            if (window) window->flags_c_ &= ~4;
        }
    }

#if !defined(jpn)
    if (hasNoSpells) {
        unsigned char unlockedVocationCount = 0;
        int vocationSlot;
        for (vocationSlot = 1; vocationSlot < 0xd; vocationSlot++) {
            if (gUnlockedVocationFlags_ov004_02170838[vocationSlot]) unlockedVocationCount++;
            if (unlockedVocationCount > 1) break;
        }
        if (unlockedVocationCount <= 1) FindMenuObject_ov004_0215e47c(menu, 3)->flags_c_ &= ~4;
    }

#endif

    {
        int relativePage;
#if defined(jpn)
        data_ov004_021707e8.page_b_ = gTakenVocationPositions_ov004_02170820[gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_] - 1];
        relativePage = data_ov004_021707e8.page_b_ - gTakenVocationPositions_ov004_02170820[data_ov004_021707e8.currentVocation_2_ - 1];
#else
        data_ov004_021707e8.page_b_ = gTakenVocationPositions_ov004_02170820[gListedVocations_ov004_02170854[data_ov004_021707e8.vocationSlot_8_] - 1];
        relativePage = data_ov004_021707e8.page_b_ - gTakenVocationPositions_ov004_02170820[data_ov004_021707e8.currentVocation_2_ - 1];
#endif
        if (relativePage < 0) relativePage += data_ov004_021707e8.pageCount_6_;
        data_ov004_021707e8.page_b_ = relativePage;
    }
    SetAttributesPageNumbers_ov004_0215f6f4(menu, data_ov004_021707e8.page_b_, data_ov004_021707e8.pageCount_6_, isGreyedOut);
    return 0;
}
