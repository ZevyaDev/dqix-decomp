#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"
#include <globaldefs.h>

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct PartyMemberData_020839dc;
struct SpellTable_0209a9dc_2;

struct Struct_ov002_02157174 {
    int unknown_0_;
    int unknown_4_;
    unsigned int unknown_8_0_ : 10;
    unsigned int usableContexts_9_2_ : 2;
    unsigned int unknown_9_4_ : 20;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    unsigned int unknown_18_0_ : 12;
    unsigned int unknown_19_4_ : 4;
    unsigned int unknown_1a_0_ : 16;
};

struct Struct_ov002_02157174_2 {
    int unknown_0_;
    int unknown_4_;
    unsigned short actionId_8_;
};

extern "C" int CollectLearnedSpellIds_020839dc(struct PartyMemberData_020839dc *memberData, unsigned char *spellIds, int maxCount);
extern "C" void *__clear(void *arg0, int arg1);
extern "C" int GetSpellActionIds_0209acdc(SpellTable_0209a9dc_2 *spellTable, unsigned char *spellIds, unsigned int spellCount, unsigned short *outActionIds);
extern "C" Struct_ov002_02157174 *FindActionData_02079e2c(char *actionTables, int actionId);
extern "C" void *memset(void *dst, int value, unsigned int length);
extern "C" int CollectVocationSpellIds_0209ab7c(void *table, void *partyMemberBase, unsigned char *spellIds);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char *memberData, int skillEntryId);
extern "C" Struct_ov002_02157174_2 *FindSkillEntry_0209a594(void *table, int skillEntryId);
extern "C" void *func_02053c6c(unsigned char *gameObject);

// USA: BuildMemberActionList_ov002_02157174
extern "C" ARM void BuildMemberActionList_ov002_02157174(char *arg0, int arg1) {
#if defined(jpn)
    enum { Enum_ov002_02157174_9376 = 0x22d0, Enum_ov002_02157174_9504 = 0x2350, Enum_ov002_02157174_1184 = 0x2d0, Enum_ov002_02157174_68 = 0x27c, Enum_ov002_02157174_60 = 0x274, Enum_ov002_02157174_9216 = 0x2000, Enum_ov002_02157174_336 = 0x144, Enum_ov002_02157174_2384 = 0x8b8 };
#else
    enum { Enum_ov002_02157174_9376 = 0x24a0, Enum_ov002_02157174_9504 = 0x2520, Enum_ov002_02157174_1184 = 0x4a0, Enum_ov002_02157174_68 = 0x44, Enum_ov002_02157174_60 = 0x3c, Enum_ov002_02157174_9216 = 0x2400, Enum_ov002_02157174_336 = 0x150, Enum_ov002_02157174_2384 = 0x950 };
#endif
    unsigned char spellIds[0x42];
    short actionIds[0x42];
    unsigned char listSlot;
    Struct_ov002_02157174 **actionList;
    unsigned char *member;
    unsigned char *memberData;
    int spellCount;
    int listedCount;
    ActionTables_02108e10* actionTables;
    int i;
    int otherSpellIndex;
    unsigned short skillEntryId;
    for (listSlot = 0; listSlot < 0x20; listSlot++) {
        *(int *) (arg0 + listSlot * 4 + Enum_ov002_02157174_9376) = 0;
    }
    *(unsigned char *) (arg0 + Enum_ov002_02157174_9504) = 0;
    actionList                                = (Struct_ov002_02157174 **) (arg0 + Enum_ov002_02157174_1184 + 0x2000);
    member                             = (unsigned char *) GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), arg1);
    if (member == 0) {
        return;
    }
    memberData = (unsigned char *) func_02053c6c(member);
    if (memberData == 0) {
        return;
    }
    spellCount = CollectLearnedSpellIds_020839dc((struct PartyMemberData_020839dc *) memberData, spellIds, 0x42);
    __clear(actionIds, 0x84);
    spellCount     = GetSpellActionIds_0209acdc((SpellTable_0209a9dc_2 *) (arg0 + Enum_ov002_02157174_68 + Enum_ov002_02157174_9216), spellIds, spellCount, (unsigned short *) actionIds);
    listedCount = 0;
    actionTables = GetActionTables_020797dc();
    for (i = 0; i < spellCount; i++) {
        Struct_ov002_02157174 *spellAction = FindActionData_02079e2c((char*)actionTables, actionIds[i]);
        if (spellAction != 0 && spellIds[i] == 0x3c) {
            if (spellAction->usableContexts_9_2_ & 1) {
                actionList[listedCount] = spellAction;
                listedCount++;
            }
        }
    }
    if (*(int *) (*(char **) (member + Enum_ov002_02157174_336) + Enum_ov002_02157174_2384) == 0) {
        memset(spellIds, 0, 0x42);
        spellCount = CollectLearnedSpellIds_020839dc((struct PartyMemberData_020839dc *) memberData, spellIds, 0x42);
    } else {
        memset(spellIds, 0, 0x42);
        spellCount = CollectVocationSpellIds_0209ab7c(arg0 + Enum_ov002_02157174_68 + Enum_ov002_02157174_9216, member, spellIds);
    }
    memset(actionIds, 0, 0x84);
    spellCount = GetSpellActionIds_0209acdc((SpellTable_0209a9dc_2 *) (arg0 + Enum_ov002_02157174_68 + Enum_ov002_02157174_9216), spellIds, spellCount, (unsigned short *) actionIds);
    for (otherSpellIndex = 0; otherSpellIndex < spellCount; otherSpellIndex++) {
        Struct_ov002_02157174 *otherSpellAction = FindActionData_02079e2c((char*)actionTables, actionIds[otherSpellIndex]);
        if (otherSpellAction != 0 && spellIds[otherSpellIndex] != 0x3c) {
            if (otherSpellAction->usableContexts_9_2_ & 1) {
                actionList[listedCount] = otherSpellAction;
                listedCount++;
            }
        }
    }
    for (skillEntryId = 0; skillEntryId < 0x11f; skillEntryId++) {
        if (HasLearnedSkillEntry_02083b00(memberData, skillEntryId)) {
            Struct_ov002_02157174_2 *skillEntry = FindSkillEntry_0209a594(arg0 + Enum_ov002_02157174_60 + Enum_ov002_02157174_9216, skillEntryId);
            if (skillEntry != 0 && skillEntry->actionId_8_ != 0) {
                Struct_ov002_02157174 *skillAction = FindActionData_02079e2c((char*)actionTables, (short) skillEntry->actionId_8_);
                if (skillAction != 0 && skillAction->unknown_19_4_ == 1) {
                    if (skillAction->usableContexts_9_2_ & 1) {
                        actionList[listedCount] = skillAction;
                        listedCount++;
                    }
                }
            }
        }
    }
    *(unsigned char *) (arg0 + Enum_ov002_02157174_9504) = listedCount;
}
