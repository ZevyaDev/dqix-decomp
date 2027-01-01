#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"
struct Struct_02092e0c {
    SafeAllocator unknown_0_;
    Struct_0201099c_3 unknown_14_;
    char unknown_1c_[0x10];
    int unknown_2c_;
    short unknown_30_;
    short unknown_32_;
    char unknown_34_[3];
    unsigned char unknown_37_;
    signed char unknown_38_;
};
struct Struct_02046574_2 {
    void* unknown_0_;
#if defined(jpn)
    char unknown_4_[0x868 - 4];
#else
    char unknown1_4_[0x998-4];
#endif
    int unknown_998_;
#if defined(jpn)
    char unknown_86c_[0x1730 - 0x86c];
    int unknown_1730_;
    int unknown_1734_;
    char unknown_1738_[0x1789 - 0x1738];
#else
    char unknown_99c_[0x195b - 0x99c];
#endif
    unsigned char unknown_195b_;
#if defined(jpn)
    char unknown_178a_[0x17e1 - 0x178a];
#else
    char unknown_195c_[0x19b1-0x195c];
#endif
    unsigned char unknown_19b1_;
};
struct Struct_02092e0c_2 { int unknown_0_[3]; };
extern "C" Struct_02046574_2* GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(void*);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
extern "C" void InitPartyMemberNoun_020e4bf4(void*, int);
#if !defined(jpn)
extern "C" void StartMessage_0204500c(Struct_02046574_2*, int, int, int);
#endif
extern "C" void SetMessageWindowRect_02042b98(Struct_02046574_2*, int, int, int, int);
#if defined(jpn)
extern "C" void StartMessage_0204500c(Struct_02046574_2*, int, int);
extern "C" void SetMessageWindowRect_02042b98(Struct_02046574_2*, int, int, int, int);
#endif
// USA: ShowPendingCallToArmsMessage_02092e0c
extern "C" ARM void ShowPendingCallToArmsMessage_02092e0c(Struct_02092e0c* callToArms) {
    if (callToArms->unknown_30_ >= 0) {
        Struct_02046574_2* messageWindow = GetMessageWindow_020421a0();
        ClearMessageParams_02046380(messageWindow);
        GameState* gameState = GameState::GetInstance();
        GameObject* member = gameState->GetPartyMemberByIndex(GetProtagonistObjectIndex_020100a8(gameState));
        if (member) SetMessageString_02046574(messageWindow, 0, member->baseStats_->unk);
#if defined(jpn)
        member = gameState->GetPartyMemberByIndex(callToArms->unknown_38_);
        if (member) SetMessageString_02046574(messageWindow, 1, member->baseStats_->unk);
        StartMessage_0204500c(messageWindow, ((int)((StringList*)(&callToArms->unknown_14_))->GetString(callToArms->unknown_30_)), 0);
        messageWindow->unknown_998_ = 1;
        if ((callToArms->unknown_37_ & 1) && (callToArms->unknown_37_ & 2)) {
            messageWindow->unknown_19b1_ = 0;
            messageWindow->unknown_1730_ = 12;
            messageWindow->unknown_1734_ = 16;
            SetMessageWindowRect_02042b98(messageWindow, messageWindow->unknown_1730_, 0x90, 0x100, 0x30);
            messageWindow->unknown_195b_ |= 2;
        }
#else
        Struct_02092e0c_2 callerNoun;
        InitPartyMemberNoun_020e4bf4(&callerNoun, callToArms->unknown_38_);
        messageWindow->unknown_0_ = &callerNoun;
        StartMessage_0204500c(messageWindow, ((int)((StringList*)(&callToArms->unknown_14_))->GetString(callToArms->unknown_30_)), 0, 0xe3);
        messageWindow->unknown_998_ = 1;
        if ((callToArms->unknown_37_ & 1) && (callToArms->unknown_37_ & 2)) {
            messageWindow->unknown_19b1_ = 0;
            SetMessageWindowRect_02042b98(messageWindow, 2, 0x92, 0xfc, 0x4a);
            messageWindow->unknown_195b_ |= 2;
        }
#endif
        callToArms->unknown_30_ = -1;
        callToArms->unknown_32_ = 0x78;
    }
}
