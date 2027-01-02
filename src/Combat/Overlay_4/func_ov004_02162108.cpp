#include <globaldefs.h>

struct Struct_ov004_021707e8_5 {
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
    char* pSkillEntryNameBuffer_c_;
    unsigned char unknown_10_[0xc];
    int memberIndex_1c_;
};

struct Struct_ov004_02162108 {
    short skillEntryIds_0_[7];
    unsigned char unknown_e_[7];
    unsigned char entryCount_15_;
};

struct Struct_ov004_02170b90_4 {
    struct Struct_ov004_02162108 skillSets_0_[26];
    unsigned char nextDisplayOrderIndex_23c_;
    unsigned char unknown_23d_[2];
    unsigned char pageCount_23f_;
};

class Struct_ov004_02162108_2 {
public:
    virtual void inline_ov004_02162108_46(); virtual void inline_ov004_02162108_47(); virtual void inline_ov004_02162108_48(); virtual void inline_ov004_02162108_49();
    virtual void inline_ov004_02162108_50(); virtual void inline_ov004_02162108_51(); virtual void inline_ov004_02162108_52(); virtual void inline_ov004_02162108_53();
    virtual void inline_ov004_02162108_54(); virtual void inline_ov004_02162108_55(); virtual void inline_ov004_02162108(); virtual void inline_ov004_02162108_2();
    virtual void inline_ov004_02162108_3(); virtual void inline_ov004_02162108_4(); virtual void inline_ov004_02162108_5(); virtual void inline_ov004_02162108_6();
    virtual void inline_ov004_02162108_7(); virtual void inline_ov004_02162108_8(); virtual void inline_ov004_02162108_9(); virtual void inline_ov004_02162108_10();
    virtual void inline_ov004_02162108_11(); virtual void inline_ov004_02162108_12(); virtual void inline_ov004_02162108_13(); virtual void inline_ov004_02162108_14();
    virtual void inline_ov004_02162108_15(); virtual void inline_ov004_02162108_16(); virtual void inline_ov004_02162108_17(); virtual void inline_ov004_02162108_18();
    virtual void inline_ov004_02162108_19(); virtual void inline_ov004_02162108_20(); virtual void inline_ov004_02162108_21(); virtual void inline_ov004_02162108_22();
    virtual void inline_ov004_02162108_23(); virtual void inline_ov004_02162108_24(); virtual void inline_ov004_02162108_25(); virtual void inline_ov004_02162108_26();
    virtual void inline_ov004_02162108_27(); virtual void inline_ov004_02162108_28(); virtual void inline_ov004_02162108_29(); virtual void inline_ov004_02162108_30();
    virtual void inline_ov004_02162108_31(); virtual void inline_ov004_02162108_32(); virtual void inline_ov004_02162108_33(); virtual void inline_ov004_02162108_34();
    virtual void inline_ov004_02162108_35(); virtual void inline_ov004_02162108_36(); virtual void inline_ov004_02162108_37(); virtual void inline_ov004_02162108_38();
    virtual void inline_ov004_02162108_39(); virtual void inline_ov004_02162108_40(); virtual void inline_ov004_02162108_41(); virtual void inline_ov004_02162108_42();
    virtual void inline_ov004_02162108_43(); virtual void inline_ov004_02162108_44();
    virtual void inline_ov004_02162108_45(int arg0);

    unsigned char unknown_4_[8];
    unsigned char flags_c_;
    unsigned char unknown_d_[0x13];
    void* pText_20_;
};

struct StringList_02072a68_2;

extern "C" void memset(void* dst, int value, int length);
extern "C" void __clear(void* arg0, int arg1);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" Struct_ov004_02162108_2* FindMenuObject_ov004_0215e47c(void* menu, int id);
extern "C" void CenterMenuTextLabel_ov004_0215e574(void* menu, unsigned short id, int width, int x, int arg4);
extern "C" void SetMenuTextLabelStringId_ov004_0215e49c(void*, int, int);
extern "C" Struct_ov004_02162108_2* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(Struct_ov004_02162108_2* arg0);
extern "C" struct StringList_02072a68_2* GetMenuObjectStringList_ov023_021fa598(Struct_ov004_02162108_2* object);
#if !defined(jpn)
extern "C" char* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, short stringId);
#endif
extern "C" char* func_020d2f88(char* arg0, char* arg1);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void func_02046608(int arg0, int arg1, char* arg2, char* arg3, int arg4, int arg5, unsigned char arg6);
extern "C" void SetAttributesPageNumbers_ov004_0215f6f4(void* menu, short page, short pageCount, int isGreyedOut);

extern struct Struct_ov004_021707e8_5 data_ov004_021707e8;
extern struct Struct_ov004_02170b90_4 gLearnedSkillLists_ov004_02170b90[];
#if defined(jpn)
extern Struct_ov004_02170b90_4 data_ov004_02171660;
extern short gEquippedWeaponTypes_ov004_02170818[];
extern unsigned char gIsShieldEquipped_ov004_02170814[];
#else
extern struct Struct_ov004_02170b90_4 data_ov004_02170dd0;
#endif
extern int gSkillSetDisplayOrder_ov004_0216fe90[];
extern short gEquippedWeaponTypes_ov004_02170818[];
extern unsigned char gIsShieldEquipped_ov004_02170814[];
extern char gReservedWidthTraitMarker_ov004_02170527[];

// JPN: ShowSkillSetTraits_ov004_02162108 (02162964)
// USA: ShowSkillSetTraits_ov004_02162108
extern "C" ARM int ShowSkillSetTraits_ov004_02162108(void* menu) {
    data_ov004_021707e8.categoryEntryId_7_ = 0x67;
    int isGreyedOut = 0;
#if !defined(jpn)
    memset(data_ov004_021707e8.pSkillEntryNameBuffer_c_, 0, 0x800);
#endif
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (data_ov004_021707e8.pageCount_6_ == 0) {
        Struct_ov004_02162108_2* windowWithoutPages = FindMenuObject_ov004_0215e47c(menu, 3);
        if (windowWithoutPages != 0) windowWithoutPages->flags_c_ &= ~4;
    } else {
        Struct_ov004_02162108_2* windowWithPages = FindMenuObject_ov004_0215e47c(menu, 3);
        if (windowWithPages != 0) windowWithPages->flags_c_ |= 4;
    }
#if !defined(jpn)
    CenterMenuTextLabel_ov004_0215e574(menu, 0xc, 0xff, 0, 0);
#endif

    if (gLearnedSkillLists_ov004_02170b90[1].pageCount_23f_ != 0) {
        for (int clearedTitleLabelId = 0xd; clearedTitleLabelId < 0xf; clearedTitleLabelId++) SetMenuTextLabelStringId_ov004_0215e49c(menu, clearedTitleLabelId, 0x3a);
        for (int clearedEntryLabelId = 0xf; clearedEntryLabelId < 0x1d; clearedEntryLabelId++) SetMenuTextLabelStringId_ov004_0215e49c(menu, clearedEntryLabelId, 0x11e);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x31, 0x3a);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x32, 0x3a);
        for (int i = 0; i < 3; i++) {
            Struct_ov004_02162108_2* shownObject = FindMenuObjectById_ov023_021f6880(objectList, i + 0x65);
            if (shownObject != 0) shownObject->flags_c_ &= ~8;
        }
#if !defined(jpn)
        CenterMenuTextLabel_ov004_0215e574(menu, 0xc, 0xff, 0, 0);
#endif

#if defined(jpn)
        Struct_ov004_02170b90_4* skillList = &data_ov004_02171660;
#else
        Struct_ov004_02170b90_4* skillList = &data_ov004_02170dd0;
#endif
        if (skillList->pageCount_23f_ <= 1) skillList->nextDisplayOrderIndex_23c_ = 0;
        int displayOrderIndex = skillList->nextDisplayOrderIndex_23c_;
        if (displayOrderIndex >= 26) displayOrderIndex = 0;
        int column = 0;
        unsigned char isColumnEnabled[2];
        __clear(isColumnEnabled, 2);
        int isAnySkillSetShown = 0;
        for (int orderIndex = displayOrderIndex; orderIndex < 26; orderIndex++) {
            int skill = gSkillSetDisplayOrder_ov004_0216fe90[orderIndex];
            if (!skillList->skillSets_0_[skill - 1].entryCount_15_) continue;
            {
                int memberIndex = data_ov004_021707e8.memberIndex_1c_;
                int firstNameBufferIndex;
                short* skillEntryIds;
                int colorIndex = 0xf;
#if defined(jpn)
                if (skill != gEquippedWeaponTypes_ov004_02170818[memberIndex] && skill <= 0xe) colorIndex = 3;
                if (skill == 0xd && gIsShieldEquipped_ov004_02170814[memberIndex] != 0) colorIndex = 0xf;
#else
                if (skill != gEquippedWeaponTypes_ov004_02170818[memberIndex] && skill <= 0xe) colorIndex = 3;
                if (skill == 0xd && gIsShieldEquipped_ov004_02170814[memberIndex] != 0) colorIndex = 0xf;
#endif
                if (colorIndex == 0xf) isColumnEnabled[column] = 1;
                short labelId = column + 0xd;
                skillEntryIds = skillList->skillSets_0_[skill - 1].skillEntryIds_0_;
                SetMenuTextLabelStringId_ov004_0215e49c(menu, labelId, orderIndex + 0x19f);
#if !defined(jpn)
                if (column == 0) {
                    CenterMenuTextLabel_ov004_0215e574(menu, labelId, 0x80, 0, 0);
                } else {
                    CenterMenuTextLabel_ov004_0215e574(menu, labelId, 0x80, 0x80, 0);
                }
#endif
                Struct_ov004_02162108_2* titleLabel = FindMenuObjectById_ov023_021f6880(objectList, labelId);
                if (titleLabel != 0) titleLabel->inline_ov004_02162108_45(colorIndex);

                for (int i = 0; i < 7; i++) {
                    int skillEntryId = skillEntryIds[i];
                    short entryRow;
                    Struct_ov004_02162108_2* stringListObject;
                    if (skillEntryId < 0) break;
                    entryRow = i;
                    if (column == 0) {
                        labelId = entryRow + 0xf;
                        firstNameBufferIndex = 0;
                    } else {
                        labelId = entryRow + 0x16;
                        firstNameBufferIndex = 7;
                    }
#if defined(jpn)
                    SetMenuTextLabelStringId_ov004_0215e49c(menu, labelId, skillEntryId);
#else
                    stringListObject = FindMenuObject_ov004_0215e47c(menu, 0x320);
                    if (stringListObject != 0 && func_ov023_021f6f10(stringListObject) == 4) {
                        int reservedWidth;
                        char* nameBuffer;
                        struct StringList_02072a68_2* stringList;
                        Struct_ov004_02162108_2* entryLabel;
                        stringList = GetMenuObjectStringList_ov023_021fa598(stringListObject);
                        nameBuffer = data_ov004_021707e8.pSkillEntryNameBuffer_c_ + (i + firstNameBufferIndex) * 0x80;
                        memset(nameBuffer, 0, 0x80);
                        reservedWidth = 0;
                        if (func_020d2f88(FindStringInList_02072a68(stringList, skillEntryId), gReservedWidthTraitMarker_ov004_02170527)) reservedWidth = 0x14;
                        func_02046608(GetMessageWindow_020421a0(), 0, FindStringInList_02072a68(stringList, skillEntryId), nameBuffer, 0x78 - reservedWidth, 0, 0);
                        entryLabel = FindMenuObject_ov004_0215e47c(menu, labelId);
                        if (entryLabel != 0 && func_ov023_021f6f10(entryLabel) == 8) entryLabel->pText_20_ = nameBuffer;
                    }
#endif
                    Struct_ov004_02162108_2* entryObject = FindMenuObjectById_ov023_021f6880(objectList, labelId);
                    if (entryObject != 0) entryObject->inline_ov004_02162108_45(colorIndex);
                }
            }
            displayOrderIndex = orderIndex + 1;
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
        void* emptyPageObjectList;
        for (int emptyTitleLabelId = 0xd; emptyTitleLabelId < 0xf; emptyTitleLabelId++) SetMenuTextLabelStringId_ov004_0215e49c(menu, emptyTitleLabelId, 0x3a);
        for (int emptyEntryLabelId = 0xf; emptyEntryLabelId < 0x1d; emptyEntryLabelId++) SetMenuTextLabelStringId_ov004_0215e49c(menu, emptyEntryLabelId, 0x11e);
        emptyPageObjectList = GetMenuObjectList_ov011_021849c8(menu);
        for (int i = 0; i < 3; i++) {
            Struct_ov004_02162108_2* hiddenObject = FindMenuObjectById_ov023_021f6880(emptyPageObjectList, i + 0x65);
            if (hiddenObject != 0) hiddenObject->flags_c_ |= 8;
        }
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x31, 0x1e0);
        SetMenuTextLabelStringId_ov004_0215e49c(menu, 0x32, 0x1e3);
#if !defined(jpn)
        CenterMenuTextLabel_ov004_0215e574(menu, 0x31, 0xff, 0, 0);
        CenterMenuTextLabel_ov004_0215e574(menu, 0x32, 0xff, 0, 0);
#endif
        if (data_ov004_021707e8.pageCount_6_ == 0) {
            Struct_ov004_02162108_2* windowWithoutTraits = FindMenuObject_ov004_0215e47c(menu, 3);
            if (windowWithoutTraits != 0) windowWithoutTraits->flags_c_ &= ~4;
        }
    }

    int titleColorIndex = 0xf;
    if (isGreyedOut) titleColorIndex = 3;
    Struct_ov004_02162108_2* titleObject = FindMenuObjectById_ov023_021f6880(objectList, 0xc);
    if (titleObject != 0 && func_ov023_021f6f10(titleObject) == 8) titleObject->inline_ov004_02162108_45(titleColorIndex);
    for (int i = 0; i < 4; i++) {
        Struct_ov004_02162108_2* extraObject = FindMenuObjectById_ov023_021f6880(objectList, i + 0x64);
        if (extraObject != 0 && func_ov023_021f6f10(extraObject) == 0x13) extraObject->inline_ov004_02162108_45(titleColorIndex);
    }
    SetAttributesPageNumbers_ov004_0215f6f4(menu, data_ov004_021707e8.page_b_, data_ov004_021707e8.pageCount_6_, isGreyedOut);
    return 0;
}
