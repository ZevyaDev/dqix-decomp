#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
struct Struct_ov002_0215f7ac {
    unsigned int unknown_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int unknown_2_4_ : 12;
    char unknown_4_[0x16c - 4];
    unsigned short unknown_16c_[0x3a6];
    int unknown_8b8_;
};
struct Struct_02046574_2;
struct MessageWindow_020465c0;
struct Struct_0201099c_3;
extern "C" char *GetMessageWindow_020421a0();
extern "C" GameObject *GetPartyMemberBaseByIndex_0200ff1c(GameState *gameState, int index);
extern "C" unsigned char *func_02053c6c(unsigned char *gameObject);
extern "C" void SetMessageString_02046574(struct Struct_02046574_2 *window, int index, char *text);
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0 *window, int index, int number);
extern "C" int AppendTextColorTag_02041e70(char *buffer, int colorIndex);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char *window, int index, unsigned char width);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char *window, int index, unsigned char alignment);
extern "C" void ClearMessageParams_02046380(void *window);
extern "C" int func_020d2ff0(const char *string);
extern "C" void *__clear(void *arg0, int arg1);
extern "C" int GetHaloObject_ov017_021bdbcc(GameResources *gameResources);
extern "C" void func_020474a8(void *arg0, int arg1, const char *arg2, char *arg3);

static inline unsigned short inline_ov002_0215f7ac(char *arg0, int arg1) { return *(unsigned short *) (arg0 + arg1); }

// JPN: BuildPartyMemberCardWindowText_ov002_0215e644
extern "C" ARM void BuildPartyMemberCardWindowText_ov002_0215e644(char *menu, char *buffer) {
    static const char data_ov002_0216d054 = 8;
    char revocationText[0x20];
    if (buffer == NULL) return;
    char *messageWindow       = GetMessageWindow_020421a0();
    GameObject *member = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), *(signed char *) (menu + 0x1a00 + 0xe8));
    if (member == NULL) return;
    struct Struct_ov002_0215f7ac *memberData = (struct Struct_ov002_0215f7ac *) func_02053c6c((unsigned char *) member);
    if (memberData == NULL) return;
    ClearMessageParams_02046380(messageWindow);
    SetMessageString_02046574((struct Struct_02046574_2 *) messageWindow, 0, *(char **) ((char *) member + 0x134));
    int halfNameLength = func_020d2ff0(*(const char **) ((char *) member + 0x134)) / 2;
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 9, (0x40 - halfNameLength * 10) / 2);
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 0, inline_ov002_0215f7ac(*(char **) ((char *) member + 0x130), 4));
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 1, inline_ov002_0215f7ac(*(char **) ((char *) member + 0x134), 0x30));
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 2, inline_ov002_0215f7ac(*(char **) ((char *) member + 0x130), 6));
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 3, inline_ov002_0215f7ac(*(char **) ((char *) member + 0x134), 0x32));
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 4, memberData->unknown_16c_[memberData->unknown_8b8_]);
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 5, inline_ov002_0215f7ac(*(char **) ((char *) member + 0x134), 0x34));
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 6, inline_ov002_0215f7ac(*(char **) ((char *) member + 0x134), 0x36));
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 7, memberData->unknown_1_2_);
    int vocationNameX = (0x40 - func_020d2ff0(((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString((short) (memberData->unknown_8b8_ + 0x834)))) / 2 * 8) / 2;
    SetMessageNumber_020465c0((struct MessageWindow_020465c0 *) messageWindow, 8, vocationNameX);
    if (GetHaloObject_ov017_021bdbcc(GetGameResources())) {
        SetMessageString_02046574((struct Struct_02046574_2 *) messageWindow, 1, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x834)));
    } else if (*(int *) ((char *) member + 0x1b8) == 0) {
        SetMessageString_02046574((struct Struct_02046574_2 *) messageWindow, 1,
                      ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString((short) (memberData->unknown_8b8_ + 0x834))));
    }
    unsigned char revocationCount = *((unsigned char *) memberData + memberData->unknown_8b8_ + 0x186);
    if (revocationCount != 0) {
        char revocationTag[3] = {(char) 0xe8, 0x40, 0};
        revocationTag[1] += revocationCount - 1;
        __clear(revocationText, 0x20);
        int revocationColor = 5;
        if (revocationCount == 10) revocationColor = 0xd;
        AppendTextColorTag_02041e70(revocationText, revocationColor);
        AppendText_02042058(revocationText, revocationTag);
        AppendTextColorTag_02041e70(revocationText, 0xf);
        SetMessageString_02046574((struct Struct_02046574_2 *) messageWindow, 2, revocationText);
    }
    for (int i = 0; i < data_ov002_0216d054; i++) {
        int numberWidth = 3;
        if (i == 4) numberWidth = 2;
        SetMessageNumberWidth_020465f0((unsigned char *) messageWindow, i, numberWidth);
    }
    for (int i = 0; i < data_ov002_0216d054; i++) {
        SetMessageNumberAlignment_020465d8((unsigned char *) messageWindow, i, 1);
    }
    func_020474a8(messageWindow, 0xa, ((char*)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x7d0)), buffer);
}
#endif
