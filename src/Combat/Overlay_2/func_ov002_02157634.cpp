#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif



struct Struct_ov002_02157634_5;
struct Struct_ov002_02157634_6 {
    char unknown_0_[0xc];
    unsigned short entryCount_c_;
};
struct Struct_ov002_02157634_7 {
    int unknown_0_;
    int unknown_4_;
    unsigned int unknown_8_0_ : 4;
    unsigned int unknown_8_4_ : 5;
    unsigned int unknown_9_1_ : 23;
    int unknown_c_;
    int unknown_10_;
    short unknown_14_;
    short unknown_16_;
    short unknown_18_;
};
struct Struct_ov002_02157634_8 {
    char* pName_0_;
    int unknown_4_;
    unsigned int mpCost_8_0_ : 8;
    unsigned int unknown_9_0_ : 2;
    unsigned int unknown_9_2_ : 2;
    unsigned int unknown_9_4_ : 20;
    int unknown_c_;
    int unknown_10_;
    unsigned int unknown_14_0_ : 28;
    unsigned int unknown_17_4_ : 4;
    unsigned int unknown_18_0_ : 5;
    unsigned int unknown_18_5_ : 7;
    unsigned int unknown_19_4_ : 20;
};
struct Struct_ov002_02157634_9 {
    unsigned char unknown_0_0_ : 1;
    unsigned char unknown_0_1_ : 7;
};
struct Struct_ov002_02157634_2 {
#if defined(jpn)
    char unknown_0_[0x750];
    char unknown_7ec_[0xb4];
    char listAllocator_8a0_[0x127c];
#else
    char unknown1_0_[0x7ec];
    char unknown_7ec_[0xb4];
    char listAllocator_8a0_[0x1318];
#endif
    int activeWindowId_1bb8_;
    int nextWindowId_1bbc_;
    int step_1bc0_;
    char unknown_1bc4_[0x24];
    short unknown_1be8_;
    char unknown_1bea_[0x36];
    signed char holderIndex_1c20_;
    signed char targetIndex_1c21_;
    short unknown_1c22_;
    char unknown_1c24_[4];
    short messageId_1c28_;
    short secondMessageId_1c2a_;
    char unknown_1c2c_[2];
    unsigned char unknown_1c2e_;
#if defined(jpn)
    char unknown_1af7_[0x41];
#else
    char unknown_1c2f_[0x45];
#endif
    int waitTimeRemaining_1c74_;
    char unknown_1c78_[2];
    unsigned char isAwaitingReply_1c7a_;
    unsigned char replyStep_1c7b_;
    char unknown_1c7c_[7];
    unsigned char unknown_1c83_;
    unsigned char unknown_1c84_;
    struct Struct_ov002_02157634_9 unknown_1c85_;
    char unknown_1c86_[0x40];
    unsigned char isItemRequest_1cc6_;
    unsigned char isFieldActionRequest_1cc7_;
    char request_1cc8_[0x3c];
#if defined(jpn)
    char unknown_1bc8_[0x6dc];
#else
    char unknown_1d04_[0x770];
#endif
    struct Struct_ov002_02157634_6* pDestinationList_2474_;
    char unknown_2478_[0x10];
    short pendingMessageId_2488_;
    unsigned char hasPendingMessage_248a_;
};
struct Struct_ov002_02157634_3 {
    unsigned char result_0_[4];
    unsigned char isReplyPending_4_;
    unsigned char unknown_5_;
};
struct Struct_ov002_02157634_4 {
    short actionId_0_;
    signed char casterIndex_2_;
    unsigned char targetCount_3_;
    signed char targetIndices_4_[4];
    struct Struct_ov002_02157634_3 effectResults_8_[4];
    struct Struct_ov002_02157634_3 addedEffectResults_20_[4];
    int unknown_38_;
};

extern "C" struct Struct_ov002_02157634_7* FindItemData_020dedd0(struct Struct_ov002_02157634_5* itemTable, int itemId);
extern "C" void* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" int func_0201b868(void* arg0, int arg1);
extern "C" void func_ov017_021a6b9c(void* arg0, int arg1);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);
extern "C" unsigned char GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" unsigned char GetPartyOrder_020114ec(char* gameState, void* outPartyOrder);
extern "C" void func_ov002_02157ce0(char* arg0);
extern "C" void func_020a8170(struct Struct_ov002_02157634_6* arg0);
extern "C" void* __clear(void* arg0, int arg1);
extern "C" void* memcpy(void* arg0, const void* arg1, unsigned int arg2);
extern "C" void* func_0202ae18(void);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" unsigned char* func_0205ec34(void);
extern "C" void func_020a818c(void* arg0, void* arg1);
extern "C" void func_020a8304(void* arg0);
extern "C" int StartEvac_ov017_021ab860(signed char userObjectIndex, int isWholeParty);
extern "C" void func_ov016_0218b5c0(int arg0, int arg1);
extern "C" void ResetActionContext_ov002_021536e0(void* actionContext);
extern "C" int ApplyFieldActionEffects_ov002_021536ec(void* actionContext, void* request, int arg2);
extern "C" void func_ov002_0215a7b4(char* arg0, int arg1, int arg2, int arg3, unsigned char arg4);
extern "C" void func_ov002_0216c42c(void* arg0, void* arg1, void* arg2);
extern "C" void func_ov002_02159900(char* arg0, char* arg1, int arg2);

#if defined(jpn)
enum { Enum_ov002_02157634_6 = 7, Enum_ov002_02157634_7 = 8, Enum_ov002_02157634_20 = 0x15, Enum_ov002_02157634_38 = 0x29, Enum_ov002_02157634_43 = 0x2e };
#else
enum { Enum_ov002_02157634_6 = 6, Enum_ov002_02157634_7 = 7, Enum_ov002_02157634_20 = 0x14, Enum_ov002_02157634_38 = 0x26, Enum_ov002_02157634_43 = 0x2b };
#endif

// USA: func_ov002_02157634
extern "C" ARM void func_ov002_02157634(struct Struct_ov002_02157634_2* arg0) {
    struct Struct_ov002_02157634_4 var0;
    unsigned char var1[4];
    void* var2;
    struct Struct_ov002_02157634_7* var3 = FindItemData_020dedd0((struct Struct_ov002_02157634_5*)arg0->unknown_7ec_, arg0->unknown_1c22_);
    if (var3 == 0) {
        return;
    }
    GameState* var4 = GameState::GetInstance();
    arg0->nextWindowId_1bbc_ = arg0->activeWindowId_1bb8_;
    arg0->step_1bc0_ = 0;
    int var5 = 0;
    int var6 = Enum_ov002_02157634_38;
    if (arg0->activeWindowId_1bb8_ == Enum_ov002_02157634_6) {
        void* var7 = func_0202ae18();
        unsigned short* var8 = (unsigned short*)GetZone3D_02012fe4();
        unsigned short var9 = *var8;
        switch (var3->unknown_18_) {
        case 0x5612:
            if (IsLocalWirelessGuest_0202c540(var7) != 0) {
                arg0->messageId_1c28_ = 0x797c;
                arg0->secondMessageId_1c2a_ = -1;
                arg0->activeWindowId_1bb8_ = Enum_ov002_02157634_38;
                arg0->nextWindowId_1bbc_ = 5;
                arg0->unknown_1c2e_ = 1;
                return;
            }
            break;
        case 0x56f0:
            if (IsNotLocalWirelessGuest_0202c508(var7) != 0) {
                if (func_0201b868(var8, var9) != 0) {
                    func_ov017_021a6b9c(GetGameResources(), 1);
                    arg0->messageId_1c28_ = 0x7530;
                    arg0->secondMessageId_1c2a_ = -1;
                    arg0->nextWindowId_1bbc_ = Enum_ov002_02157634_43;
                    var6 = Enum_ov002_02157634_38;
                } else {
                    arg0->messageId_1c28_ = 0x7530;
                    arg0->secondMessageId_1c2a_ = -1;
                    arg0->nextWindowId_1bbc_ = 5;
                    arg0->pendingMessageId_2488_ = 0x7531;
                    arg0->hasPendingMessage_248a_ = 1;
                }
            } else {
                arg0->messageId_1c28_ = 0x7533;
                arg0->secondMessageId_1c2a_ = -1;
                arg0->nextWindowId_1bbc_ = 5;
                arg0->pendingMessageId_2488_ = 0x7534;
                arg0->hasPendingMessage_248a_ = 1;
            }
            arg0->activeWindowId_1bb8_ = var6;
            {
                unsigned char* var10 = func_0205ec34();
                SetFlag_0206df6c(var10, var10 + 0x8c, 0x1141, 1);
            }
            return;
        case 0x5603:
            ((SafeAllocator*)arg0->listAllocator_8a0_)->Reset();
            arg0->pDestinationList_2474_ = (struct Struct_ov002_02157634_6*)((SafeAllocator*)arg0->listAllocator_8a0_)->Allocate(0x10);
            func_020a8170(arg0->pDestinationList_2474_);
            func_020a818c(arg0->pDestinationList_2474_, arg0->listAllocator_8a0_);
            func_020a8304(arg0->pDestinationList_2474_);
            if (arg0->pDestinationList_2474_->entryCount_c_ == 0) {
                arg0->secondMessageId_1c2a_ = 0x7936;
                arg0->secondMessageId_1c2a_ = -1;
                arg0->pendingMessageId_2488_ = 0x7919;
                arg0->hasPendingMessage_248a_ = 1;
                arg0->activeWindowId_1bb8_ = Enum_ov002_02157634_38;
                arg0->nextWindowId_1bbc_ = 5;
                ((SafeAllocator*)arg0->listAllocator_8a0_)->Reset();
                arg0->pDestinationList_2474_ = 0;
            } else {
                arg0->activeWindowId_1bb8_ = Enum_ov002_02157634_20;
                arg0->step_1bc0_ = 0;
            }
            return;
        case 0x56f1:
            arg0->messageId_1c28_ = 0x792c;
            arg0->secondMessageId_1c2a_ = -1;
            arg0->activeWindowId_1bb8_ = Enum_ov002_02157634_38;
            arg0->nextWindowId_1bbc_ = 5;
            {
                unsigned int var11 = StartEvac_ov017_021ab860(arg0->holderIndex_1c20_, 1);
                if (var11 <= 1) {
                    arg0->messageId_1c28_ = 0x7936;
                    arg0->hasPendingMessage_248a_ = 1;
                    arg0->pendingMessageId_2488_ = 0x7919;
                } else if (var11 == 3) {
                    arg0->hasPendingMessage_248a_ = 0;
                    arg0->pendingMessageId_2488_ = -1;
                    arg0->nextWindowId_1bbc_ = Enum_ov002_02157634_43;
                    func_ov002_0215a7b4((char*)arg0, arg0->holderIndex_1c20_, arg0->unknown_1c22_, arg0->unknown_1be8_, 1);
                }
            }
            return;
        }
        {
            ActionTables_02108e10* var12 = GetActionTables_020797dc();
            int var13 = var3->unknown_14_;
            if (var3->unknown_8_4_ == 0x1f) {
                var13 = 0xfc;
            }
            struct Struct_ov002_02157634_8* var14 = (struct Struct_ov002_02157634_8*)FindActionData_02079e2c((char*)var12, var13);
            if (var14 != 0) {
                if (var14->unknown_9_2_ & 1) {
                    arg0->unknown_1c85_.unknown_0_0_ = 1;
                }
                arg0->unknown_1c83_ = var14->unknown_18_5_;
                arg0->unknown_1c84_ = var14->unknown_17_4_;
            }
        }
        if (arg0->unknown_1c84_ == 2 || arg0->unknown_1c84_ == 7) {
            var6 = Enum_ov002_02157634_7;
        } else {
            arg0->targetIndex_1c21_ = GetOwnPartyLeaderObjectIndex_020100b0(var4);
            var5 = 1;
        }
    } else if (arg0->activeWindowId_1bb8_ == Enum_ov002_02157634_7) {
        var5 = 1;
    }
    if (var5) {
        int var15 = 0;
        signed char var16 = arg0->holderIndex_1c20_;
        signed char var17 = arg0->targetIndex_1c21_;
        int var18;
        if (var16 >= 0 && var16 <= 3) {
            var18 = 1;
        } else {
            var18 = 0;
        }
        if (!var18) {
            var16 = GetOwnPartyLeaderObjectIndex_020100b0(var4);
        }
        ActionTables_02108e10* var19 = GetActionTables_020797dc();
        GetParty_02010828(var4);
        func_ov002_02157ce0((char*)&var0);
        func_ov002_02157ce0((char*)&var0);
        if (arg0->unknown_1c85_.unknown_0_0_) {
            int var20 = var3->unknown_14_;
            if (var3->unknown_8_4_ == 0x1f) {
                var20 = 0xfc;
            }
            var0.actionId_0_ = var20;
            var0.casterIndex_2_ = var16;
            var0.targetCount_3_ = 1;
            var0.targetIndices_4_[0] = var17;
            struct Struct_ov002_02157634_8* var21 = (struct Struct_ov002_02157634_8*)FindActionData_02079e2c((char*)var19, var20);
            if (var21 != 0) {
                func_ov016_0218b5c0(0, -1);
                if (var21->unknown_17_4_ == 3) {
                    __clear(var1, 4);
                    var0.targetCount_3_ = GetPartyOrder_020114ec((char*)var4, var1);
                    for (int var22 = 0; var22 < var0.targetCount_3_; var22++) {
                        var0.targetIndices_4_[var22] = var1[var22];
                    }
                }
                ResetActionContext_ov002_021536e0(&var2);
                var2 = var19;
                var15 = ApplyFieldActionEffects_ov002_021536ec(&var2, &var0, 0);
            }
            int var23 = 0;
            struct Struct_ov002_02157634_3* var24 = var0.effectResults_8_;
            struct Struct_ov002_02157634_3* var25 = var0.addedEffectResults_20_;
            int var26;
            for (var26 = 0; var26 < var0.targetCount_3_; var26++) {
                struct Struct_ov002_02157634_3* var27 = &var24[var26];
                struct Struct_ov002_02157634_3* var28;
                if (var27->isReplyPending_4_ != 0 || (var28 = &var25[var26])->isReplyPending_4_ != 0) {
                    var23 = 1;
                    break;
                }
            }
            if (var23) {
                func_ov002_0216c42c(arg0, &var0, var21);
                arg0->isItemRequest_1cc6_ = 1;
                arg0->isFieldActionRequest_1cc7_ = 0;
                func_ov002_02157ce0(arg0->request_1cc8_);
                memcpy(arg0->request_1cc8_, &var0, 0x3c);
                arg0->messageId_1c28_ = -1;
                arg0->secondMessageId_1c2a_ = -1;
                arg0->activeWindowId_1bb8_ = Enum_ov002_02157634_38;
                arg0->nextWindowId_1bbc_ = Enum_ov002_02157634_38;
                arg0->pendingMessageId_2488_ = -1;
                arg0->hasPendingMessage_248a_ = 0;
                arg0->isAwaitingReply_1c7a_ = 1;
                arg0->replyStep_1c7b_ = 0x14;
                arg0->waitTimeRemaining_1c74_ = 0x1e;
                arg0->step_1bc0_ = 0;
                return;
            }
            if (var15 != 0) {
                func_ov002_0215a7b4((char*)arg0, arg0->holderIndex_1c20_, arg0->unknown_1c22_, arg0->unknown_1be8_, 1);
            }
        }
        func_ov002_02159900((char*)arg0, (char*)&var0, var15);
        if (var0.unknown_38_ != 0) {
            arg0->activeWindowId_1bb8_ = Enum_ov002_02157634_38;
            arg0->nextWindowId_1bbc_ = Enum_ov002_02157634_43;
            return;
        }
        arg0->activeWindowId_1bb8_ = Enum_ov002_02157634_38;
        arg0->nextWindowId_1bbc_ = 5;
    }
    arg0->activeWindowId_1bb8_ = var6;
}
