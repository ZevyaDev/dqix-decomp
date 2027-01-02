#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct ItemTable_0201099c_10;
struct Struct_0201099c_3;
struct MessageWindow_020465c0;
struct Struct_02000c9c_8;

struct Struct_ov002_0215d214 {
    int unknown_0_;
    unsigned int actionId_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
};

struct Struct_ov002_0215d214_2 {
    unsigned int strength_0_0_ : 10;
    unsigned int agility_1_2_ : 10;
    unsigned int resilience_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
    unsigned int deftness_4_0_ : 10;
    unsigned int charm_5_2_ : 10;
    unsigned int magicalMending_6_4_ : 10;
    unsigned int unknown_7_6_ : 2;
    unsigned int magicalMight_8_0_ : 10;
    unsigned int unknown_9_2_ : 22;
};

struct Struct_ov002_0215d214_3 {
    int unknown_0_;
    int unknown_4_;
    unsigned int unknown_8_0_ : 24;
    unsigned int gender_b_0_ : 2;
    unsigned int unknown_b_2_ : 6;
};

extern "C" void *func_02053c6c(unsigned char *gameObject);
extern "C" char *FindItemData_020dedd0(struct ItemTable_0201099c_10 *itemTable, int itemId);
extern "C" char *GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(void *window);
extern "C" void InitPartyMemberNoun_020e4bf4(void *noun, int partyMemberIndex);
extern "C" int GetPartyMemberTextColor_ov002_02159774(void *menu, int memberIndex, int isTargetWindow, int isWirelessStatusChecked, int isPairedZoneAllowed);
extern "C" int func_0200fb08(Struct_02000c9c_8 *gameState);
extern "C" int sprintf(char *arg0, const char *arg1, ...);
extern "C" char *strstr(const char *arg0, const char *arg1);
extern "C" void *memcpy(void *arg0, const void *arg1, unsigned int arg2);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0 *window, int index, int number);
extern "C" void func_02046608(void *arg0, int arg1, const char *arg2, char *arg3, int arg4, int arg5, unsigned char arg6);

extern "C" unsigned char gTargetStatusTextXPositions_ov002_0216cac4[];
extern "C" unsigned char data_ov002_0216cac5[];
extern "C" char gXYPositionTagPrefix_ov002_0216d280[];
extern "C" char gDecimalFormat_ov002_0216d285[];

// USA: BuildTargetStatWindowText_ov002_0215d214
extern "C" ARM void BuildTargetStatWindowText_ov002_0215d214(char *menu, char *buffer, int arg2) {
    char positionDigits[4];
    Struct_ov002_0215d214_3 noun;
    char statText[0x200];
    if (buffer == NULL) return;
    GameState *gameState              = GameState::GetInstance();
    *(short *) (menu + 0x1c26) = -1;
    unsigned char *memberList         = (unsigned char *) (menu + 0x68 + 0x1c00);
    short actionCursorIndex                    = *(short *) (menu + 0x1bfa);
    if (actionCursorIndex >= 0 && actionCursorIndex < 0x20) {
        *(short *) (menu + 0x1c26) = (*(Struct_ov002_0215d214 **) (menu + actionCursorIndex * 4 + 0x24a0))->actionId_4_0_;
    }
    if (*(short *) (menu + 0x1c26) < 0) {
        if (*(unsigned char *) (menu + 0x1c84) == 7) {
            memberList = (unsigned char *) (menu + 0x6e + 0x1c00);
        }
    }
    int memberIndex = memberList[*(short *) (menu + 0x1bec)];
    char *member = (char *) GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (member == 0) return;
    Struct_ov002_0215d214_2 *memberData = (Struct_ov002_0215d214_2 *) func_02053c6c((unsigned char *) member);
    if (memberData == 0) return;
    char *itemData = 0;
    if (*(short *) (menu + 0x1c26) < 0) {
        itemData = FindItemData_020dedd0((struct ItemTable_0201099c_10 *) (menu + 0x3ec + 0x400),
                                                              *(short *) (menu + 0x1c22));
        if (itemData == 0) return;
    }
    char *messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380(messageWindow);
    InitPartyMemberNoun_020e4bf4(&noun, memberIndex);
    *(void **) messageWindow = &noun;
    int stringId;
    char *status = *(char **) (member + 0x130);
    char *baseStats = *(char **) (member + 0x134);
    int shownValue    = *(unsigned short *) (status + 4);
    int shownMaxValue    = *(unsigned short *) (baseStats + 0x30);
    stringId        = 0x4ba;
    int isStatusTextSkipped   = 1;
    if (itemData != 0) {
        switch (*(short *) (itemData + 0x18)) {
            case 0x55ff:
            case 0x5600:
            case 0x5601: isStatusTextSkipped = 0;
            case 0x561e:
                shownMaxValue = *(unsigned short *) (baseStats + 0x32);
                shownValue = *(unsigned short *) (status + 6);
                stringId = 0x4bb;
                break;
            case 0x561f:
                shownValue = memberData->strength_0_0_;
                stringId = 0x1103;
                break;
            case 0x5622:
                shownValue = memberData->resilience_2_4_;
                stringId = 0x1104;
                break;
            case 0x5621:
                shownValue = memberData->agility_1_2_;
                stringId = 0x1105;
                break;
            case 0x5619:
                shownValue = memberData->charm_5_2_;
                stringId = 0x1106;
                break;
            case 0x5620:
                shownValue = memberData->deftness_4_0_;
                stringId = 0x1107;
                break;
            case 0x5623:
                shownValue = memberData->magicalMight_8_0_;
                stringId = 0x1108;
                break;
            case 0x5624:
                shownValue = memberData->magicalMending_6_4_;
                stringId = 0x1109;
                break;
            case 0x5625:
                shownValue = *(unsigned short *) ((char *) memberData + 0x564);
                stringId = 0x110a;
                break;
            case 0x561d: break;
            default: isStatusTextSkipped = 0; break;
        }
    } else if (*(short *) (menu + 0x1c26) >= 0) {
        isStatusTextSkipped = 0;
    }
    int color    = GetPartyMemberTextColor_ov002_02159774(menu, memberIndex, 1, 1, 1);
    int statusColor  = 0xf;
    int textX = 0;
    if (!isStatusTextSkipped) {
        int conditionIndex = -1;
        int var21    = **(int **) (member + 0x130);
        if (var21 & 1) {
            conditionIndex = 2;
            stringId   = 0x110d;
            statusColor   = 9;
        } else if (var21 & 2) {
            conditionIndex = 0;
            stringId   = 0x110b;
            statusColor   = 0xc;
        } else if (var21 & 4) {
            stringId   = 0x110c;
            statusColor   = color;
            conditionIndex = 1;
        }
        if (conditionIndex >= 0) {
            int language = func_0200fb08((Struct_02000c9c_8 *) GameState::GetInstance());
            for (int i = 0; i < 5; i++) {
                if (language == gTargetStatusTextXPositions_ov002_0216cac4[i * 7]) {
                    textX = (data_ov002_0216cac5 + i * 7 + noun.gender_b_0_)[conditionIndex * 2];
                    break;
                }
            }
        }
    }
    if (color == 3) {
        statusColor = 3;
    }
    sprintf(statText, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 0x20)))->GetString(stringId)), statusColor, color);
    if (textX != 0) {
        char *positionTag = strstr(statText, gXYPositionTagPrefix_ov002_0216d280);
        if (positionTag != 0) {
            sprintf(positionDigits, gDecimalFormat_ov002_0216d285, textX);
            memcpy(positionTag + 4, positionDigits, 2);
        }
    }
    SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 0, shownValue);
    SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 1, shownMaxValue);
    func_02046608(messageWindow, 10, statText, buffer, 0x100, 0, 0);
}
