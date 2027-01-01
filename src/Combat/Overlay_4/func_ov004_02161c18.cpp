#include <globaldefs.h>

struct Struct_ov004_021707e8_4 {
#if defined(jpn)
    unsigned char unknown1_0_[4];
    signed char pageCount_6_;
    unsigned char unknown_5_;
    unsigned char categoryEntryId_7_;
    unsigned char unknown_7_;
    signed char page_b_;
    unsigned char unknown_9_[3];
#else
    unsigned char unknown_0_[6];
    signed char pageCount_6_;
    unsigned char categoryEntryId_7_;
    unsigned char unknown_8_[3];
    signed char page_b_;
#endif
    char* unknown_c_;
    unsigned char unknown_10_[0xc];
    int memberIndex_1c_;
};

struct Struct_ov004_02161c18 {
    short skillEntryIds_0_[7];
    unsigned char unknown_e_[7];
    unsigned char entryCount_15_;
};

struct Struct_ov004_02170b90_3 {
    struct Struct_ov004_02161c18 skillSets_0_[26];
    unsigned char nextDisplayOrderIndex_23c_;
    unsigned char unknown_23d_[2];
    unsigned char pageCount_23f_;
};

class Struct_ov004_02161c18_2 {
public:
    virtual void inline_ov004_02161c18_46(); virtual void inline_ov004_02161c18_47(); virtual void inline_ov004_02161c18_48(); virtual void inline_ov004_02161c18_49();
    virtual void inline_ov004_02161c18_50(); virtual void inline_ov004_02161c18_51(); virtual void inline_ov004_02161c18_52(); virtual void inline_ov004_02161c18_53();
    virtual void inline_ov004_02161c18_54(); virtual void inline_ov004_02161c18_55(); virtual void inline_ov004_02161c18(); virtual void inline_ov004_02161c18_2();
    virtual void inline_ov004_02161c18_3(); virtual void inline_ov004_02161c18_4(); virtual void inline_ov004_02161c18_5(); virtual void inline_ov004_02161c18_6();
    virtual void inline_ov004_02161c18_7(); virtual void inline_ov004_02161c18_8(); virtual void inline_ov004_02161c18_9(); virtual void inline_ov004_02161c18_10();
    virtual void inline_ov004_02161c18_11(); virtual void inline_ov004_02161c18_12(); virtual void inline_ov004_02161c18_13(); virtual void inline_ov004_02161c18_14();
    virtual void inline_ov004_02161c18_15(); virtual void inline_ov004_02161c18_16(); virtual void inline_ov004_02161c18_17(); virtual void inline_ov004_02161c18_18();
    virtual void inline_ov004_02161c18_19(); virtual void inline_ov004_02161c18_20(); virtual void inline_ov004_02161c18_21(); virtual void inline_ov004_02161c18_22();
    virtual void inline_ov004_02161c18_23(); virtual void inline_ov004_02161c18_24(); virtual void inline_ov004_02161c18_25(); virtual void inline_ov004_02161c18_26();
    virtual void inline_ov004_02161c18_27(); virtual void inline_ov004_02161c18_28(); virtual void inline_ov004_02161c18_29(); virtual void inline_ov004_02161c18_30();
    virtual void inline_ov004_02161c18_31(); virtual void inline_ov004_02161c18_32(); virtual void inline_ov004_02161c18_33(); virtual void inline_ov004_02161c18_34();
    virtual void inline_ov004_02161c18_35(); virtual void inline_ov004_02161c18_36(); virtual void inline_ov004_02161c18_37(); virtual void inline_ov004_02161c18_38();
    virtual void inline_ov004_02161c18_39(); virtual void inline_ov004_02161c18_40(); virtual void inline_ov004_02161c18_41(); virtual void inline_ov004_02161c18_42();
    virtual void inline_ov004_02161c18_43(); virtual void inline_ov004_02161c18_44();
    virtual void inline_ov004_02161c18_45(int arg0);

    unsigned char unknown_4_[8];
    unsigned char flags_c_;
};

extern "C" void __clear(void* arg0, int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" Struct_ov004_02161c18_2* FindMenuObject_ov004_0215e47c(void* menu, int id);
extern "C" void CenterMenuTextLabel_ov004_0215e574(void* menu, unsigned short id, int width, int x, int arg4);
extern "C" void SetMenuTextLabelStringId_ov004_0215e49c(void*, int, int);
extern "C" Struct_ov004_02161c18_2* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(Struct_ov004_02161c18_2* arg0);
extern "C" void SetAttributesPageNumbers_ov004_0215f6f4(void* menu, short page, short pageCount, int isGreyedOut);

extern struct Struct_ov004_021707e8_4 data_ov004_021707e8;
extern struct Struct_ov004_02170b90_3 gLearnedSkillLists_ov004_02170b90;
extern int gSkillSetDisplayOrder_ov004_0216fe90[];
#if defined(jpn)
extern short gEquippedWeaponTypes_ov004_02170818[];
extern unsigned char gIsShieldEquipped_ov004_02170814[];
#else
extern short gEquippedWeaponTypes_ov004_02170818[];
extern unsigned char gIsShieldEquipped_ov004_02170814[];
#endif

// JPN: ShowSkillSetAbilities_ov004_02161c18 (021624fc)
// USA: ShowSkillSetAbilities_ov004_02161c18
extern "C" ARM int ShowSkillSetAbilities_ov004_02161c18(void* menu) {
    int titleColorIndex;
    int i;
    void* objectList;
    int isGreyedOut;
    int column;
    int j;
    int var6;
    int colorIndex;
    int entryIndex;
    Struct_ov004_02161c18_2* object;
    int isAnySkillSetShown;
    int skill;
    int displayOrderIndex;
    unsigned char isColumnEnabled[2];
    struct Struct_ov004_02170b90_3* skillList;
    struct Struct_ov004_02161c18* skillSet;

    data_ov004_021707e8.categoryEntryId_7_ = 0x66;
    isGreyedOut = 0;
    objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (data_ov004_021707e8.pageCount_6_ == 0) {
        object = FindMenuObject_ov004_0215e47c(menu, 3);
        if (object != 0) object->flags_c_ &= ~4;
    } else {
        object = FindMenuObject_ov004_0215e47c(menu, 3);
        if (object != 0) object->flags_c_ |= 4;
    }

    if (gLearnedSkillLists_ov004_02170b90.pageCount_23f_ != 0) {
        for (var6 = 0xd; var6 < 0xf; var6++) SetMenuTextLabelStringId_ov004_0215e49c(menu, var6, 0x3a);
        for (var6 = 0xf; var6 < 0x1d; var6++) SetMenuTextLabelStringId_ov004_0215e49c(menu, var6, 0x11e);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x31, 0x3a);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x32, 0x3a);
        for (j = 0; j < 3; j++) {
            object = FindMenuObjectById_ov023_021f6880(objectList, j + 0x65);
            if (object != 0) object->flags_c_ &= ~8;
        }
    #if !defined(jpn)
    CenterMenuTextLabel_ov004_0215e574(menu, 0xc, 0xff, 0, 0);
#endif

        skillList = &gLearnedSkillLists_ov004_02170b90;
        if (skillList->pageCount_23f_ <= 1) skillList->nextDisplayOrderIndex_23c_ = 0;
        displayOrderIndex = skillList->nextDisplayOrderIndex_23c_;
        if (displayOrderIndex >= 26) displayOrderIndex = 0;
        column = 0;
        __clear(isColumnEnabled, 2);
        isAnySkillSetShown = 0;
        for (var6 = displayOrderIndex; var6 < 26; var6++) {
            skill = gSkillSetDisplayOrder_ov004_0216fe90[var6];
            skillSet = &skillList->skillSets_0_[skill - 1];
            if (!skillSet->entryCount_15_) continue;
            {
                int memberIndex;
                int firstEntryLabelId;
                SetMenuTextLabelStringId_ov004_0215e49c(menu, column + 0xd, var6 + 0x19f);
#if !defined(jpn)
                if (column == 0) {
                    CenterMenuTextLabel_ov004_0215e574(menu, column + 0xd, 0x80, 0, 0);
                } else {
                    CenterMenuTextLabel_ov004_0215e574(menu, column + 0xd, 0x80, 0x80, 0);
                }
#endif
                object = FindMenuObjectById_ov023_021f6880(objectList, column + 0xd);
                if (object == 0) continue;
                memberIndex = data_ov004_021707e8.memberIndex_1c_;
#if defined(jpn)
                if (skill != gEquippedWeaponTypes_ov004_02170818[memberIndex] && skill <= 0xe) colorIndex = 3;
                else colorIndex = 0xf;
                if (skill == 0xd && gIsShieldEquipped_ov004_02170814[memberIndex] == 1) colorIndex = 0xf;
#else
                if (skill != gEquippedWeaponTypes_ov004_02170818[memberIndex] && skill <= 0xe) colorIndex = 3;
                else colorIndex = 0xf;
                if (skill == 0xd && gIsShieldEquipped_ov004_02170814[memberIndex] == 1) colorIndex = 0xf;
#endif
                object->inline_ov004_02161c18_45(colorIndex);
                if (colorIndex == 0xf) isColumnEnabled[column] = 1;

                for (entryIndex = 0; entryIndex < 7; entryIndex++) {
                    int skillEntryId = skillSet->skillEntryIds_0_[entryIndex];
                    if (skillEntryId < 0) break;
                    firstEntryLabelId = 0xf;
                    if (column == 1) firstEntryLabelId = 0x16;
                    SetMenuTextLabelStringId_ov004_0215e49c(menu, firstEntryLabelId + entryIndex, skillEntryId);
                    object = FindMenuObjectById_ov023_021f6880(objectList, firstEntryLabelId + entryIndex);
                    if (object != 0 && func_ov023_021f6f10(object) == 8) object->inline_ov004_02161c18_45(colorIndex);
                }
            }
            displayOrderIndex = var6 + 1;
            isAnySkillSetShown = 1;
            if (++column == 2) break;
        }
        if (isAnySkillSetShown) {
            int hasMoreSkillSets = 0;
            for (; displayOrderIndex < 26; displayOrderIndex++) {
                if (skillList->skillSets_0_[gSkillSetDisplayOrder_ov004_0216fe90[displayOrderIndex] - 1].entryCount_15_) {
                    hasMoreSkillSets = 1;
                    break;
                }
            }
            if (!hasMoreSkillSets) displayOrderIndex = 26;
            skillList->nextDisplayOrderIndex_23c_ = displayOrderIndex;
        }
        if (isColumnEnabled[0] == 0 && isColumnEnabled[1] == 0) isGreyedOut = 1;
    } else {
        for (var6 = 0xd; var6 < 0xf; var6++) SetMenuTextLabelStringId_ov004_0215e49c(menu, var6, 0x3a);
        for (var6 = 0xf; var6 < 0x1d; var6++) SetMenuTextLabelStringId_ov004_0215e49c(menu, var6, 0x11e);
        for (j = 0; j < 3; j++) {
            object = FindMenuObjectById_ov023_021f6880(objectList, j + 0x65);
            if (object != 0) object->flags_c_ |= 8;
        }
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x31, 0x1e2);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x32, 0x1e3);
#if !defined(jpn)
        CenterMenuTextLabel_ov004_0215e574(menu, 0x31, 0xff, 0, 0);
        CenterMenuTextLabel_ov004_0215e574(menu, 0x32, 0xff, 0, 0);
#endif
    }

    titleColorIndex = 0xf;
    if (isGreyedOut) titleColorIndex = 3;
    object = FindMenuObjectById_ov023_021f6880(objectList, 0xc);
    if (object != 0 && func_ov023_021f6f10(object) == 8) object->inline_ov004_02161c18_45(titleColorIndex);
    for (i = 0; i < 4; i++) {
        object = FindMenuObjectById_ov023_021f6880(objectList, i + 0x64);
        if (object != 0 && func_ov023_021f6f10(object) == 0x13) object->inline_ov004_02161c18_45(titleColorIndex);
    }
    SetAttributesPageNumbers_ov004_0215f6f4(menu, data_ov004_021707e8.page_b_, data_ov004_021707e8.pageCount_6_, isGreyedOut);
    return 0;
}
