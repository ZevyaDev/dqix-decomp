#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Main/BattleList.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/ActionDataTables.h"
#include <std_library_functions.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
enum { Enum_ov002_0215a0a4_3000 = 0xa80, Enum_ov002_0215a0a4_40 = 0x10, Enum_ov002_0215a0a4_7200 = 0x1ae8, Enum_ov002_0215a0a4_9352 = 0x22b8, Enum_ov002_0215a0a4_2400 = 0x800, Enum_ov002_0215a0a4_2144 = 0x700, Enum_ov002_0215a0a4_38 = 0x29, Enum_ov002_0215a0a4_17 = 0x12 };
#define FORMAT(m, k, t, d) func_020474a8(m, k, t, d)
#else
enum { Enum_ov002_0215a0a4_3000 = 0xbb8, Enum_ov002_0215a0a4_40 = 0x28, Enum_ov002_0215a0a4_7200 = 0x1c20, Enum_ov002_0215a0a4_9352 = 0x2488, Enum_ov002_0215a0a4_2400 = 0x960, Enum_ov002_0215a0a4_2144 = 0x860, Enum_ov002_0215a0a4_38 = 0x26, Enum_ov002_0215a0a4_17 = 0x11 };
#define FORMAT(m, k, t, d) func_02046608(m, k, t, d, 0xe3, 0, 1)
#endif

struct Struct_ov002_02157d40_8;
struct Struct_ov002_02157d40_2;
struct Struct_ov002_02157d40_6 {
    void* pActorNoun_0_;
    unsigned char unknown_4_[12];
    void* pTargetNoun_10_;
};
struct Struct_ov002_0215a0a4_5 {
    char* pName_0_;
    int unknown_4_;
    unsigned int mpCost_8_0_ : 8;
    unsigned int unknown_9_0_ : 24;
};
struct Struct_ov002_0215a0a4_6 {
    unsigned char unknown_0_[Enum_ov002_0215a0a4_3000];
    int activeWindowId_bb8_;
    int nextWindowId_bbc_;
    int windowStep_bc0_;
    unsigned char unknown_bc4_[12];
    char* pTextBuffer_bd0_;
    char* pBuiltText_bd4_;
};
struct Struct_ov002_0215a0a4 {
    unsigned char unknown_0_[8];
#if !defined(jpn)
    unsigned char actorNoun_8_[12];
    unsigned char targetNoun_14_[12];
#endif
    Struct_0201099c_3 stringList_20_;
    unsigned char unknown_28_[0x1000 - Enum_ov002_0215a0a4_40];
    Struct_ov002_0215a0a4_6 unknown_1000_;
    unsigned char unknown_1bd8_[Enum_ov002_0215a0a4_7200 - 0x1000 - sizeof(Struct_ov002_0215a0a4_6)];
    signed char holderIndex_1c20_;
    signed char targetIndex_1c21_;
    unsigned char unknown_1c22_[4];
    short actionId_1c26_;
    short messageId_1c28_;
    short secondMessageId_1c2a_;
    unsigned char unknown_1c2c_[5];
    unsigned char isTextBuilt_1c31_;
    unsigned char unknown_1c32_[Enum_ov002_0215a0a4_9352 - Enum_ov002_0215a0a4_7200 - 0x12];
    short pendingMessageId_2488_;
    unsigned char unknown_248a_;
};
struct Struct_ov002_0215a0a4_2 {
    unsigned char result_0_;
    unsigned char unknown_1_[5];
};
struct Struct_ov002_0215a0a4_3 {
    unsigned char unknown_0_[2];
    signed char memberIndex_2_;
    unsigned char targetCount_3_;
    signed char targetIndices_4_[4];
    Struct_ov002_0215a0a4_2 effectResults_8_[4];
};
struct Struct_ov002_0215a0a4_4 {
    unsigned char unknown_0_[0x130];
    unsigned int* pStatus_130_;
};

extern "C" void* GetWirelessLockTable_020e2ff8();
extern "C" void ReleaseWirelessLock_020e3428(void*, int);
extern "C" Struct_ov002_02157d40_6* GetMessageWindow_020421a0();
extern "C" Struct_ov002_0215a0a4_5* FindActionData_02079e2c(char*, int);
extern "C" void* InitNoun_020e46c4(void*);
extern "C" void SetMessageString_02046574(Struct_ov002_02157d40_6*, int, char*);
extern "C" void InitPartyMemberNoun_020e4bf4(void*, int);
extern "C" int SpendMP_02048350(Struct_ov002_02157d40_8*, int);
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" int AppendText_02042058(char*, const char*);
extern "C" void SetMessageNumber_020465c0(Struct_ov002_02157d40_2*, int, int);
extern "C" int* func_0202ae18();
extern "C" void ClearMessageParams_02046380(void*);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int, int, int, int);
#if defined(jpn)
extern "C" void func_020474a8(void*, int, int, void*);
#else
extern "C" void func_02046608(void*, int, int, void*, int, int, unsigned char);
#endif

static inline char* inline_ov002_0215a0a4(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->baseStats_->unk; }

// USA: FinishFieldAction_ov002_0215a0a4
extern "C" ARM void FinishFieldAction_ov002_0215a0a4(Struct_ov002_0215a0a4* menu, Struct_ov002_0215a0a4_3* request, int isEffectApplied) {
    GameObject* messageTarget;
    int healedMessageId;
    int* wireless;
    GameObject* caster;
    Struct_ov002_0215a0a4_2* effectResults;
    char* textBuffer;
    signed char* targetIndices;
    GameState* gameState;
    Struct_ov002_02157d40_6* messageWindow;
    Struct_ov002_0215a0a4_5* actionData;
    int i;
    ReleaseWirelessLock_020e3428(GetWirelessLockTable_020e2ff8(), 1);
    gameState = GameState::GetInstance();
    messageWindow = GetMessageWindow_020421a0();
    wireless = func_0202ae18();
    actionData = FindActionData_02079e2c((char*)GetActionTables_020797dc(), menu->actionId_1c26_);
    if (!actionData) return;
    memset(menu->unknown_1000_.pTextBuffer_bd0_, 0, Enum_ov002_0215a0a4_2400);
    memset(menu->unknown_1000_.pBuiltText_bd4_, 0, Enum_ov002_0215a0a4_2400);
    ClearMessageParams_02046380(messageWindow);
    textBuffer = menu->unknown_1000_.pTextBuffer_bd0_;
#if !defined(jpn)
    InitNoun_020e46c4(menu->actorNoun_8_);
    InitNoun_020e46c4(menu->targetNoun_14_);
#endif
    caster = GetPartyMemberBaseByIndex_0200ff1c(gameState, request->memberIndex_2_);
    if (caster) {
        SetMessageString_02046574(messageWindow, 0, caster->baseStats_->unk);
#if !defined(jpn)
        InitPartyMemberNoun_020e4bf4(menu->actorNoun_8_, request->memberIndex_2_);
        messageWindow->pActorNoun_0_ = menu->actorNoun_8_;
#endif
    }
    SetMessageString_02046574(messageWindow, 1, actionData->pName_0_);
    if (menu->actionId_1c26_ == 0x1e || menu->actionId_1c26_ == 0x1f || menu->actionId_1c26_ == 0x20 ||
        menu->actionId_1c26_ == 0x21 || menu->actionId_1c26_ == 0x23 || menu->actionId_1c26_ == 0x26 || menu->actionId_1c26_ == 0x27) {
        menu->unknown_248a_ = 1;
        menu->messageId_1c28_ = 0x232d;
        menu->secondMessageId_1c2a_ = -1;
        GameObject* target = gameState->GetPartyMemberByIndex(menu->targetIndex_1c21_);
        int isCastDone = 0;
        if (isEffectApplied && target) {
            if (menu->actionId_1c26_ == 0x1e || menu->actionId_1c26_ == 0x1f || menu->actionId_1c26_ == 0x20 || menu->actionId_1c26_ == 0x21) {
                menu->pendingMessageId_2488_ = 0x232c;
                isCastDone = 1;
            } else if (menu->actionId_1c26_ == 0x23) {
                menu->pendingMessageId_2488_ = 0x794b;
                isCastDone = 1;
            } else if (menu->actionId_1c26_ == 0x27 || menu->actionId_1c26_ == 0x26) {
                menu->pendingMessageId_2488_ = 0x2336;
                isCastDone = 1;
            }
        } else if (!target) {
            menu->messageId_1c28_ = 0x232d;
            menu->pendingMessageId_2488_ = 0x232b;
        } else if (*((Struct_ov002_0215a0a4_4*)target)->pStatus_130_ & 1) {
            if (menu->actionId_1c26_ == 0x26) {
                menu->pendingMessageId_2488_ = 0x2337;
                isCastDone = 1;
            } else {
                menu->pendingMessageId_2488_ = 0x232b;
            }
        } else if (request->effectResults_8_[0].result_0_ == 1) {
            menu->messageId_1c28_ = 0x232d;
            menu->pendingMessageId_2488_ = 0x232b;
        } else {
            menu->messageId_1c28_ = 0x2333;
            menu->pendingMessageId_2488_ = 0x2334;
        }
        menu->unknown_1000_.activeWindowId_bb8_ = Enum_ov002_0215a0a4_38;
        menu->unknown_1000_.nextWindowId_bbc_ = Enum_ov002_0215a0a4_17;
        menu->unknown_1000_.windowStep_bc0_ = 0;
        if (isCastDone) {
            SpendMP_02048350((Struct_ov002_02157d40_8*)caster, actionData->mpCost_8_0_);
            if (IsLocalWirelessOn_0202b7d8(wireless)) QueuePartyMemberStatusPacket_ov017_021c9e00(menu->holderIndex_1c20_, 0, 0, 1);
        }
        return;
    }
    if (menu->actionId_1c26_ != 0x22 && menu->actionId_1c26_ != 0x310) return;
    if (isEffectApplied) {
        FORMAT(messageWindow, 0xc, ((int)((StringList*)(&menu->stringList_20_))->GetString(0x232d)), textBuffer + Enum_ov002_0215a0a4_2144);
        AppendText_02042058(menu->unknown_1000_.pTextBuffer_bd0_, textBuffer + Enum_ov002_0215a0a4_2144);
        effectResults = request->effectResults_8_;
        healedMessageId = 0x232c;
        i = 0;
        targetIndices = request->targetIndices_4_;
        while (i < request->targetCount_3_) {
            int messageId = effectResults[i].result_0_ == 3 ? healedMessageId : 0x233a;
            if (messageId >= 0) {
#if defined(jpn)
                messageTarget = GetPartyMemberBaseByIndex_0200ff1c(gameState, request->targetIndices_4_[i]);
#else
                messageTarget = GetPartyMemberBaseByIndex_0200ff1c(gameState, targetIndices[i]);
#endif
                if (messageTarget) {
                    ClearMessageParams_02046380(messageWindow);
                    SetMessageString_02046574(messageWindow, 2, inline_ov002_0215a0a4(messageTarget));
#if !defined(jpn)
                    InitPartyMemberNoun_020e4bf4(menu->targetNoun_14_, targetIndices[i]);
                    messageWindow->pTargetNoun_10_ = menu->targetNoun_14_;
#endif
                    SetMessageNumber_020465c0((Struct_ov002_02157d40_2*)messageWindow, 9, messageTarget->obj3D_.unknown_4_);
                    FORMAT(messageWindow, 0xc, ((int)((StringList*)(&menu->stringList_20_))->GetString(messageId)), textBuffer + Enum_ov002_0215a0a4_2144);
                    AppendText_02042058(menu->unknown_1000_.pTextBuffer_bd0_, (const char*)((int)((StringList*)(&menu->stringList_20_))->GetString(8)));
                    AppendText_02042058(menu->unknown_1000_.pTextBuffer_bd0_, textBuffer + Enum_ov002_0215a0a4_2144);
                }
            }
            i++;
        }
        SpendMP_02048350((Struct_ov002_02157d40_8*)caster, actionData->mpCost_8_0_);
        if (IsLocalWirelessOn_0202b7d8(wireless)) QueuePartyMemberStatusPacket_ov017_021c9e00(menu->holderIndex_1c20_, 0, 0, 1);
    } else {
        messageTarget = gameState->GetUnknownGameObject();
        if (messageTarget) {
            SetMessageString_02046574(messageWindow, 2, inline_ov002_0215a0a4(messageTarget));
#if !defined(jpn)
            InitPartyMemberNoun_020e4bf4(menu->targetNoun_14_, messageTarget->obj3D_.unknown_4_);
            messageWindow->pTargetNoun_10_ = menu->targetNoun_14_;
#endif
        }
        AppendText_02042058(textBuffer + Enum_ov002_0215a0a4_2144, (const char*)((int)((StringList*)(&menu->stringList_20_))->GetString(0x2333)));
        AppendText_02042058(textBuffer + Enum_ov002_0215a0a4_2144, (const char*)((int)((StringList*)(&menu->stringList_20_))->GetString(8)));
        if (func_02011538(gameState) == 1)
            AppendText_02042058(textBuffer + Enum_ov002_0215a0a4_2144, (const char*)((int)((StringList*)(&menu->stringList_20_))->GetString(0x2334)));
        else
            AppendText_02042058(textBuffer + Enum_ov002_0215a0a4_2144, (const char*)((int)((StringList*)(&menu->stringList_20_))->GetString(0x2335)));
        FORMAT(messageWindow, 0xc, (int)(textBuffer + Enum_ov002_0215a0a4_2144), menu->unknown_1000_.pTextBuffer_bd0_);
    }
    menu->isTextBuilt_1c31_ = 1;
    memcpy(menu->unknown_1000_.pBuiltText_bd4_, menu->unknown_1000_.pTextBuffer_bd0_, Enum_ov002_0215a0a4_2400);
    menu->pendingMessageId_2488_ = -1;
    menu->unknown_248a_ = 0;
}
