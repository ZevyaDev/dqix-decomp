#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
struct ItemTable_0201099c_10;
struct Struct_0201099c_3;
struct MessageWindow_020465c0;

struct Struct_ov002_0215e2b0 {
    int unknown_0_;
    unsigned int unknown_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
};

struct Struct_ov002_0215e2b0_2 {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
    unsigned int unknown_4_0_ : 10;
    unsigned int unknown_5_2_ : 10;
    unsigned int unknown_6_4_ : 10;
    unsigned int unknown_7_6_ : 2;
    unsigned int unknown_8_0_ : 10;
    unsigned int unknown_9_2_ : 22;
};

extern "C" void *func_02053c6c(unsigned char *gameObject);
extern "C" char *FindItemData_020dedd0(struct ItemTable_0201099c_10 *itemTable, int itemId);
extern "C" char *GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(void *window);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char *window, int index, unsigned char width);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char *window, int index, unsigned char alignment);
extern "C" int GetPartyMemberTextColor_ov002_02159774(void *menu, int memberIndex, int isTargetWindow, int isWirelessStatusChecked, int isPairedZoneAllowed);
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0 *window, int index, int number);
extern "C" void func_020474a8(void *arg0, int arg1, const char *arg2, char *arg3);

// JPN: BuildTargetStatWindowText_ov002_0215d214
extern "C" ARM void BuildTargetStatWindowText_ov002_0215d214(char *menu, char *buffer) {
    if (buffer == NULL) return;
    GameState *gameState              = GameState::GetInstance();
    *(short *) (menu + 0x1a00 + 0xee) = -1;
    unsigned char *memberList         = (unsigned char *) (menu + 0x32c + 0x1800);
    short actionCursorIndex                    = *(short *) (menu + 0x1a00 + 0xc2);
    if (actionCursorIndex >= 0 && actionCursorIndex < 0x20) {
        *(short *) (menu + 0x1a00 + 0xee) = (*(Struct_ov002_0215e2b0 **) (menu + actionCursorIndex * 4 + 0x2000 + 0x2d0))->unknown_4_0_;
    }
    if (*(short *) (menu + 0x1a00 + 0xee) < 0) {
        if (*(unsigned char *) (menu + 0x1000 + 0xb48) == 7) {
            memberList = (unsigned char *) (menu + 0x32 + 0x1b00);
        }
    }
    int memberIndex = memberList[*(short *) (menu + 0x1a00 + 0xb4)];
    char *member = (char *) GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (member == 0) return;
    Struct_ov002_0215e2b0_2 *memberData = (Struct_ov002_0215e2b0_2 *) func_02053c6c((unsigned char *) member);
    if (memberData == 0) return;
    char *itemData = 0;
    if (*(short *) (menu + 0x1a00 + 0xee) < 0) {
        itemData = FindItemData_020dedd0((struct ItemTable_0201099c_10 *) (menu + 0x750), *(short *) (menu + 0x1a00 + 0xea));
        if (itemData == 0) return;
    }
    char *messageWindow = GetMessageWindow_020421a0();
    ClearMessageParams_02046380(messageWindow);
    SetMessageNumberWidth_020465f0((unsigned char *) messageWindow, 0, 3);
    SetMessageNumberAlignment_020465d8((unsigned char *) messageWindow, 0, 1);
    SetMessageNumberWidth_020465f0((unsigned char *) messageWindow, 1, 3);
    SetMessageNumberAlignment_020465d8((unsigned char *) messageWindow, 1, 1);
    int stringId = 0x4ba;
    char *status = *(char **) (member + 0x130);
    char *baseStats = *(char **) (member + 0x134);
    int shownValue    = *(unsigned short *) (status + 4);
    int shownMaxValue    = *(unsigned short *) (baseStats + 0x30);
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
                shownValue = memberData->unknown_0_0_;
                stringId = 0x1103;
                break;
            case 0x5622:
                shownValue = memberData->unknown_2_4_;
                stringId = 0x1104;
                break;
            case 0x5621:
                shownValue = memberData->unknown_1_2_;
                stringId = 0x1105;
                break;
            case 0x5619:
                shownValue = memberData->unknown_5_2_;
                stringId = 0x1106;
                break;
            case 0x5620:
                shownValue = memberData->unknown_4_0_;
                stringId = 0x1107;
                break;
            case 0x5623:
                shownValue = memberData->unknown_8_0_;
                stringId = 0x1108;
                break;
            case 0x5624:
                shownValue = memberData->unknown_6_4_;
                stringId = 0x1109;
                break;
            case 0x5625:
                shownValue = *(unsigned short *) ((char *) memberData + 0x564);
                stringId = 0x110a;
                SetMessageNumberWidth_020465f0((unsigned char *) messageWindow, 0, 4);
                break;
            case 0x561d: break;
            default: isStatusTextSkipped = 0; break;
        }
    } else if (*(short *) (menu + 0x1a00 + 0xee) >= 0) {
        isStatusTextSkipped = 0;
    }
    int color    = GetPartyMemberTextColor_ov002_02159774(menu, memberIndex, 1, 1, 1);
    int statusColor  = 0xf;
    if (!isStatusTextSkipped) {
        int var21    = **(int **) (member + 0x130);
        if (var21 & 1) {
            stringId   = 0x110d;
            statusColor   = 9;
        } else if (var21 & 2) {
            stringId   = 0x110b;
            statusColor   = 0xc;
        } else if (var21 & 4) {
            stringId   = 0x110c;
            statusColor   = color;
        }
    }
    if (color == 3) {
        statusColor = 3;
    }
    SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 3, statusColor);
    SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 0, shownValue);
    SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 1, shownMaxValue);
    SetMessageNumber_020465c0((MessageWindow_020465c0 *) messageWindow, 2, color);
    func_020474a8(messageWindow, 10, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(stringId)), buffer);
}
#endif
