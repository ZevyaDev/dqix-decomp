#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"

#if defined(jpn)
enum { Enum_ov017_021a933c_632 = 0x208, Enum_ov017_021a933c_6578 = 0x17e2, Enum_ov017_021a933c_2460 = 0x86c };
#else
enum { Enum_ov017_021a933c_632 = 0x278, Enum_ov017_021a933c_6578 = 0x19b2, Enum_ov017_021a933c_2460 = 0x99c };
#endif

struct Struct_ov017_021a933c {
    char unknown_0_[0x14];
    int isSterling_14_;
    char unknown_18_[Enum_ov017_021a933c_632 - 0x18];
    Struct_0201099c_3 stringList_278_;
};

struct Struct_ov017_021a933c_2 {
    char unknown_0_[Enum_ov017_021a933c_2460];
    int textSoundType_99c_;
    char unknown_9a0_[Enum_ov017_021a933c_6578 - Enum_ov017_021a933c_2460 - sizeof(int)];
    unsigned char hasTextSound_19b2_;
};

extern "C" Struct_ov017_021a933c_2* GetMessageWindow_020421a0(void);
#if !defined(jpn)
extern "C" void StartMessage_0204500c(void*, const char*, int, int);
#endif
#if defined(jpn)
extern "C" void StartMessage_0204500c(void*, const char*, int);
#endif

// USA: StartStarflightStopMenuMessage_ov017_021a933c
extern "C" ARM void StartStarflightStopMenuMessage_ov017_021a933c(Struct_ov017_021a933c* task, int stringId) {
    Struct_ov017_021a933c_2* messageWindow = GetMessageWindow_020421a0();
    if (stringId <= 0xc7 && stringId >= 0x64) {
        if (task->isSterling_14_ == 1) stringId += 0x64;
    }
#if defined(jpn)
    StartMessage_0204500c(messageWindow, (const char*)((int)((StringList*)(&task->stringList_278_))->GetString((short)stringId)), 0);
#else
    StartMessage_0204500c(messageWindow, (const char*)((int)((StringList*)(&task->stringList_278_))->GetString((short)stringId)), 0, 0xe3);
#endif

    if (stringId <= 0x12b && stringId >= 0x64) {
        messageWindow->hasTextSound_19b2_ = 1;
    } else {
        messageWindow->hasTextSound_19b2_ = 0;
    }
    if (stringId > 0x12b || stringId < 0x64) return;
    if (task->isSterling_14_ == 0) {
        messageWindow->textSoundType_99c_ = 2;
    } else {
        messageWindow->textSoundType_99c_ = 1;
    }
}
